// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: _IO_default_pbackfail
// address: 0x16ec70
// body: available
// range: 0x16ec70-0x16edb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _IO_default_pbackfail(uint *param_1,uint param_2)

{
  void *__dest;
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  size_t __n;
  long lVar4;
  void *pvVar5;
  
  pvVar3 = *(void **)(param_1 + 2);
  pvVar5 = *(void **)(param_1 + 6);
  uVar1 = (undefined1)param_2;
  if (pvVar5 < pvVar3) {
    if ((*param_1 & 0x100) == 0) {
      if (*(byte *)((long)pvVar3 - 1) == param_2) {
        *(ulong *)(param_1 + 2) = (long)pvVar3 - 1;
        goto LAB_0016ece4;
      }
      if (*(long *)(param_1 + 0x12) == 0) goto LAB_0016ed84;
      iVar2 = FUN_0016d458(param_1,pvVar3);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 2);
      FUN_0016d608(param_1);
      pvVar3 = *(void **)(param_1 + 2);
    }
    *(ulong *)(param_1 + 2) = (long)pvVar3 - 1;
    *(undefined1 *)((long)pvVar3 - 1) = uVar1;
  }
  else {
    if ((*param_1 & 0x100) != 0) {
      __n = *(long *)(param_1 + 4) - (long)pvVar5;
      pvVar3 = malloc(__n * 2);
      if (pvVar3 == (void *)0x0) {
        return 0xffffffff;
      }
      __dest = (void *)((long)pvVar3 + __n);
      memcpy(__dest,pvVar5,__n);
      free(pvVar5);
      *(void **)(param_1 + 4) = (void *)((long)pvVar3 + __n * 2);
      *(void **)(param_1 + 6) = pvVar3;
      *(void **)(param_1 + 0x14) = __dest;
      *(long *)(param_1 + 2) = (long)__dest + -1;
      *(undefined1 *)((long)__dest + -1) = uVar1;
      goto LAB_0016ece4;
    }
    if (*(long *)(param_1 + 0x12) == 0) {
LAB_0016ed84:
      pvVar5 = malloc(0x80);
      if (pvVar5 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0x12) = pvVar5;
      *(long *)(param_1 + 0x14) = (long)pvVar5 + 0x80;
      *(long *)(param_1 + 0x16) = (long)pvVar5 + 0x80;
    }
    *(void **)(param_1 + 6) = pvVar3;
    FUN_0016d608(param_1);
    lVar4 = *(long *)(param_1 + 2);
    *(long *)(param_1 + 2) = lVar4 + -1;
    *(undefined1 *)(lVar4 + -1) = uVar1;
  }
LAB_0016ece4:
  return param_2 & 0xff;
}

