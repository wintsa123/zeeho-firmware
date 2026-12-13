// 功能：功能未能确认；可见对 FcCharSetIsSubset 的调用。
// rea decompile_all
// name: FcCharSetMerge
// address: 0x10e8f0
// body: available
// range: 0x10e8f0-0x10ea23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FcCharSetMerge(int *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint *extraout_x11;
  
  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0;
  }
  if (*param_1 == -1) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar5 = FcCharSetIsSubset(param_2,param_1);
    *extraout_x11 = (uint)(iVar5 == 0);
    if (iVar5 != 0) {
      return 1;
    }
  }
  iVar5 = 0;
  uVar4 = 0;
  do {
    while( true ) {
      if (*(int *)(param_2 + 4) <= iVar5) {
        return 1;
      }
      if ((int)uVar4 < param_1[1]) {
        uVar7 = *(ushort *)((long)param_1 + (long)(int)uVar4 * 2 + *(long *)(param_1 + 4));
      }
      else {
        uVar7 = 0xffff;
      }
      uVar3 = *(ushort *)(param_2 + *(long *)(param_2 + 0x10) + (long)iVar5 * 2);
      if (uVar7 > uVar3 || uVar3 == uVar7) break;
      uVar4 = FUN_0010dbe8(param_1,uVar4 + 1,uVar3);
      if ((int)uVar4 < 0) {
        uVar4 = ~uVar4;
      }
    }
    lVar1 = param_2 + *(long *)(param_2 + 8);
    if (uVar7 <= uVar3) {
      lVar2 = (long)param_1 +
              *(long *)((long)param_1 + (long)(int)uVar4 * 8 + *(long *)(param_1 + 2)) +
              *(long *)(param_1 + 2);
      FUN_0010dce4(lVar2,lVar2,lVar1 + *(long *)(lVar1 + (long)iVar5 * 8));
    }
    else {
      iVar6 = FUN_0010e168(param_1,(ulong)uVar3 << 8);
      if (iVar6 == 0) {
        return 0;
      }
    }
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 1;
  } while( true );
}

