// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00413978
// address: 0x413978
// body: available
// range: 0x413978-0x413b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00413978(undefined8 param_1,undefined8 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  void *__s1;
  void *__s2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 == 0x32) {
LAB_004139b0:
    __s1 = (void *)FUN_00413710(param_1,param_3 & 0xff);
    __s2 = (void *)FUN_004a6fd4(param_2,param_3 & 0xff);
LAB_00413a38:
    if (__s1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(byte *)((long)__s1 + 1) + 2;
    }
    if (__s2 != (void *)0x0) {
      lVar4 = 0;
      lVar5 = 0;
      iVar3 = *(byte *)((long)__s2 + 1) + 2;
      goto LAB_00413a98;
    }
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    if (param_3 < 0x33) {
      if ((param_3 != 1) && (param_3 != 0x30)) {
LAB_004139f0:
        FUN_004161dc(2,"bss: %s: cannot compare IEs","are_ies_equal");
        return false;
      }
      goto LAB_004139b0;
    }
    if (param_3 == 0x50f201) {
      __s1 = (void *)FUN_00413720(param_1,0x50f201);
      __s2 = (void *)FUN_004a6fec(param_2);
      goto LAB_00413a38;
    }
    if (param_3 != 0x50f204) goto LAB_004139f0;
    lVar5 = FUN_0041389c(param_1,0x50f204);
    lVar4 = FUN_004a7320(param_2,0x50f204);
    if (lVar5 == 0) {
      if (lVar4 == 0) {
        iVar2 = 0;
        iVar3 = 0;
        __s2 = (void *)0x0;
        __s1 = (void *)0x0;
        lVar5 = 0;
        goto LAB_00413a98;
      }
      __s1 = (void *)0x0;
      iVar2 = 0;
      __s2 = *(void **)(lVar4 + 0x10);
LAB_00413a94:
      iVar3 = *(int *)(lVar4 + 8);
      goto LAB_00413a98;
    }
    __s1 = *(void **)(lVar5 + 0x10);
    if (lVar4 == 0) {
      __s2 = (void *)0x0;
    }
    else {
      __s2 = *(void **)(lVar4 + 0x10);
    }
    iVar2 = *(int *)(lVar5 + 8);
    if (lVar4 != 0) goto LAB_00413a94;
  }
  iVar3 = 0;
LAB_00413a98:
  if (__s1 != (void *)0x0 && __s2 != (void *)0x0) {
    if (iVar3 == iVar2) {
      iVar2 = memcmp(__s1,__s2,(long)iVar3);
      bVar1 = iVar2 == 0;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = __s1 == (void *)0x0 && __s2 == (void *)0x0;
  }
  FUN_0041711c(lVar5);
  FUN_0041711c(lVar4);
  return bVar1;
}

