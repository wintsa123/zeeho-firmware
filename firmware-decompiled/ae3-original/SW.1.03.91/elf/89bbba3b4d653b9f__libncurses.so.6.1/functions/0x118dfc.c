// 功能：功能未能确认；可见对 _nc_waddch_nosync、_nc_insert_ch 的调用。
// rea decompile_all
// name: _nc_insert_ch
// address: 0x118dfc
// body: available
// range: 0x118dfc-0x118f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_insert_ch(long param_1,short *param_2,uint param_3)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  ushort **ppuVar6;
  byte *pbVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  
  switch(param_3) {
  case 8:
  case 10:
  case 0xd:
    _nc_waddch_nosync(param_2,param_3);
    break;
  case 9:
    iVar9 = 0;
    if (TABSIZE != 0) {
      iVar9 = (int)param_2[1] / TABSIZE;
    }
    for (iVar9 = TABSIZE - ((int)param_2[1] - iVar9 * TABSIZE); 0 < iVar9; iVar9 = iVar9 + -1) {
      uVar8 = _nc_insert_ch(param_1,param_2,0x20);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    break;
  default:
    ppuVar6 = __ctype_b_loc();
    uVar2 = (*ppuVar6)[(int)(param_3 & 0xff)];
    if (((uVar2 >> 0xe & 1) == 0) && ((param_3 >> 0x16 & 1) == 0)) {
      if ((param_1 == 0) || (*(int *)(param_1 + 0x578) == 0)) {
        if ((uVar2 & 2) == 0) {
          return 0;
        }
      }
      else if ((uVar2 & 2) == 0) goto LAB_00118ecc;
      for (pbVar7 = (byte *)unctrl_sp(param_1,param_3 & 0xff); *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
        uVar8 = _nc_insert_ch(param_1,param_2,param_3 & 0xffffff00 | (uint)*pbVar7);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
      }
    }
    else {
LAB_00118ecc:
      sVar3 = param_2[1];
      sVar4 = param_2[3];
      if (sVar3 <= sVar4) {
        lVar1 = *(long *)(param_2 + 0x14) + (long)*param_2 * 0x10;
        lVar10 = *(long *)(*(long *)(param_2 + 0x14) + (long)*param_2 * 0x10);
        if ((*(short *)(lVar1 + 8) == -1) || ((int)sVar3 < (int)*(short *)(lVar1 + 8))) {
          *(short *)(lVar1 + 8) = sVar3;
        }
        *(short *)(lVar1 + 10) = sVar4;
        puVar11 = (undefined4 *)(lVar10 + (long)(int)sVar4 * 4);
        while ((undefined4 *)(lVar10 + (long)(int)sVar3 * 4) < puVar11) {
          *puVar11 = puVar11[-1];
          puVar11 = puVar11 + -1;
        }
        uVar5 = _nc_render(param_2,param_3);
        *puVar11 = uVar5;
        param_2[1] = param_2[1] + 1;
      }
    }
  }
  return 0;
}

