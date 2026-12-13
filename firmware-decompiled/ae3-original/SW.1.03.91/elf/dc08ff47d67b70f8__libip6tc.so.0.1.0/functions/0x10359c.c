// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: ip6tc_insert_entry
// address: 0x10359c
// body: available
// range: 0x10359c-0x1036f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ip6tc_insert_entry(undefined8 param_1,void *param_2,uint param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long *__ptr;
  long lVar5;
  undefined8 *puVar6;
  
  DAT_001152f8 = ip6tc_insert_entry;
  lVar3 = FUN_00102e20(param_1,param_4);
  if (lVar3 == 0) {
    piVar4 = __errno_location();
    iVar2 = 2;
  }
  else {
    uVar1 = *(uint *)(lVar3 + 0x58);
    if (uVar1 < param_3) {
      piVar4 = __errno_location();
      iVar2 = 7;
    }
    else {
      if (uVar1 == param_3) {
        lVar5 = lVar3 + 0x60;
      }
      else if (uVar1 >> 1 < param_3 + 1) {
        iVar2 = 0;
        for (lVar5 = *(long *)(lVar3 + 0x68); lVar5 != lVar3 + 0x60; lVar5 = *(long *)(lVar5 + 8)) {
          iVar2 = iVar2 + 1;
          if (uVar1 - param_3 == iVar2) goto LAB_00103624;
        }
        lVar5 = 0;
      }
      else {
        lVar5 = FUN_00101bac();
      }
LAB_00103624:
      __ptr = (long *)FUN_00101ccc(lVar3,*(undefined2 *)((long)param_2 + 0x8e));
      if (__ptr != (long *)0x0) {
        memcpy(__ptr + 8,param_2,(ulong)*(ushort *)((long)param_2 + 0x8e));
        *(undefined4 *)(__ptr + 3) = 3;
        iVar2 = FUN_0010337c(param_4,__ptr,0);
        if (iVar2 == 0) {
          free(__ptr);
          return 0;
        }
        puVar6 = *(undefined8 **)(lVar5 + 8);
        *(long **)(lVar5 + 8) = __ptr;
        *__ptr = lVar5;
        __ptr[1] = (long)puVar6;
        *puVar6 = __ptr;
        *(int *)(lVar3 + 0x58) = *(int *)(lVar3 + 0x58) + 1;
        *(undefined4 *)(param_4 + 4) = 1;
        return 1;
      }
      piVar4 = __errno_location();
      iVar2 = 0xc;
    }
  }
  *piVar4 = iVar2;
  return 0;
}

