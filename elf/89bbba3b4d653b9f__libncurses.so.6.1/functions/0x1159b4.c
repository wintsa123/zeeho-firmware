// 功能：功能未能确认；可见对 _nc_make_oldhash_sp 的调用。
// rea decompile_all
// name: _nc_change_pair
// address: 0x1159b4
// body: available
// range: 0x1159b4-0x115a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_change_pair(long param_1,uint param_2)

{
  long *plVar1;
  short sVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  
  if (*(char *)(*(long *)(param_1 + 0x80) + 0x19) != '\0') {
    return;
  }
  uVar8 = 0;
  while( true ) {
    lVar5 = *(long *)(param_1 + 0x80);
    if ((int)*(short *)(lVar5 + 4) < (int)uVar8) break;
    lVar7 = 0;
    sVar2 = *(short *)(lVar5 + 6);
    bVar4 = false;
    plVar1 = (long *)(*(long *)(lVar5 + 0x28) + uVar8 * 0x10);
    while( true ) {
      iVar6 = (int)lVar7;
      if (sVar2 < iVar6) break;
      if (param_2 == (*(uint *)(*plVar1 + lVar7 * 4) >> 8 & 0xff)) {
        lVar5 = plVar1[1];
        *(undefined4 *)(*plVar1 + lVar7 * 4) = 0;
        uVar3 = (undefined2)lVar7;
        if ((short)lVar5 == -1) {
          *(undefined2 *)(plVar1 + 1) = uVar3;
          *(undefined2 *)((long)plVar1 + 10) = uVar3;
        }
        else if (iVar6 < (short)lVar5) {
          *(undefined2 *)(plVar1 + 1) = uVar3;
        }
        else if (*(short *)((long)plVar1 + 10) < iVar6) {
          *(undefined2 *)((long)plVar1 + 10) = uVar3;
        }
        bVar4 = true;
      }
      lVar7 = lVar7 + 1;
    }
    if (bVar4) {
      _nc_make_oldhash_sp(param_1,uVar8 & 0xffffffff);
    }
    uVar8 = uVar8 + 1;
  }
  return;
}

