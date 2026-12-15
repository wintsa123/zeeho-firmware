// 功能：功能未能确认；可见对 _nc_doalloc、_nc_hash_map_sp 的调用。
// rea decompile_all
// name: _nc_scroll_optimize_sp
// address: 0x11427c
// body: available
// range: 0x11427c-0x1143e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_scroll_optimize_sp(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  
  sVar4 = *(short *)(param_1 + 0x74);
  uVar1 = *(uint *)(param_1 + 0x568);
  if ((*(long *)(param_1 + 0x560) == 0) || ((int)uVar1 < (int)sVar4)) {
    if ((int)uVar1 < (int)sVar4) {
      uVar1 = (int)sVar4;
    }
    lVar7 = _nc_doalloc(*(long *)(param_1 + 0x560),
                        -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
    if (lVar7 == 0) {
      return;
    }
    *(long *)(param_1 + 0x560) = lVar7;
    *(uint *)(param_1 + 0x568) = uVar1;
  }
  iVar5 = 0;
  _nc_hash_map_sp(param_1);
  while (iVar6 = (int)*(short *)(param_1 + 0x74), iVar5 < *(short *)(param_1 + 0x74)) {
    uVar8 = (ulong)iVar5;
    while( true ) {
      iVar2 = *(int *)(*(long *)(param_1 + 0x560) + uVar8 * 4);
      if ((iVar2 != -1) && (iVar5 = (int)uVar8, iVar5 < iVar2)) break;
      uVar8 = uVar8 + 1;
      if (iVar6 <= (int)uVar8) goto LAB_00114354;
    }
    iVar2 = iVar2 - iVar5;
    lVar7 = (long)(iVar5 + 1);
    do {
      iVar5 = (int)lVar7;
      if ((iVar6 <= iVar5) ||
         (iVar3 = *(int *)(*(long *)(param_1 + 0x560) + lVar7 * 4), iVar3 == -1)) break;
      lVar7 = lVar7 + 1;
    } while (iVar2 == iVar3 - iVar5);
    _nc_scrolln_sp(param_1,iVar2,uVar8 & 0xffffffff,iVar5 + -1 + iVar2,iVar6 + -1);
  }
LAB_00114354:
  iVar6 = iVar6 + -1;
  do {
    if (iVar6 < 0) {
      return;
    }
    uVar8 = (ulong)iVar6;
    while( true ) {
      iVar5 = *(int *)(*(long *)(param_1 + 0x560) + uVar8 * 4);
      if ((iVar5 != -1) && (iVar6 = (int)uVar8, iVar5 < iVar6)) break;
      uVar8 = uVar8 - 1;
      if ((int)uVar8 == -1) {
        return;
      }
    }
    iVar5 = iVar5 - iVar6;
    lVar7 = (long)(iVar6 + -1);
    do {
      iVar6 = (int)lVar7;
      if ((iVar6 == -1) || (iVar2 = *(int *)(*(long *)(param_1 + 0x560) + lVar7 * 4), iVar2 == -1))
      break;
      lVar7 = lVar7 + -1;
    } while (iVar5 == iVar2 - iVar6);
    _nc_scrolln_sp(param_1,iVar5,iVar6 + 1 + iVar5,uVar8 & 0xffffffff,
                   *(short *)(param_1 + 0x74) + -1);
  } while( true );
}

