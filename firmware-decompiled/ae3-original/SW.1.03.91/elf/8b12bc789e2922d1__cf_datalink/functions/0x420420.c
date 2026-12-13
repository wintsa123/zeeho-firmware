// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_need_rehash 的调用。
// rea decompile_all
// name: FUN_00420420
// address: 0x420420
// body: available
// range: 0x420420-0x42069f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00420420(long *param_1,long *param_2,ulong param_3,long *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  auVar12 = std::__detail::_Prime_rehash_policy::_M_need_rehash
                      ((ulong)(param_1 + 4),param_1[1],param_1[3]);
  if ((auVar12._0_8_ & 0xff) == 0) {
    param_4[9] = param_3;
    uVar3 = param_1[1];
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = param_3 / uVar3;
    }
    lVar11 = param_3 - uVar7 * uVar3;
    if (param_2 != (long *)0x0) goto LAB_004204e4;
LAB_0042047c:
    plVar4 = (long *)FUN_004199a0(param_1,lVar11,param_4 + 1,param_3);
    if (plVar4 != (long *)0x0) {
      *param_4 = *plVar4;
      *plVar4 = (long)param_4;
      goto LAB_0042049c;
    }
LAB_0042054c:
    plVar4 = *(long **)(*param_1 + lVar11 * 8);
    if (plVar4 == (long *)0x0) {
      *param_4 = param_1[2];
      param_1[2] = (long)param_4;
      if (*param_4 == 0) {
        lVar6 = *param_1;
      }
      else {
        uVar8 = *(ulong *)(*param_4 + 0x48);
        lVar6 = *param_1;
        uVar7 = param_1[1];
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = uVar8 / uVar7;
        }
        *(long **)(lVar6 + (uVar8 - uVar3 * uVar7) * 8) = param_4;
      }
      *(long **)(lVar6 + lVar11 * 8) = param_1 + 2;
    }
    else {
      *param_4 = *plVar4;
      **(undefined8 **)(*param_1 + lVar11 * 8) = param_4;
    }
  }
  else {
                    /* try { // try from 004204c8 to 004204cb has its CatchHandler @ 004206a0 */
    FUN_004202b0(param_1,auVar12._8_8_,0);
    param_4[9] = param_3;
    uVar3 = param_1[1];
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = param_3 / uVar3;
    }
    lVar11 = param_3 - uVar7 * uVar3;
    if (param_2 == (long *)0x0) goto LAB_0042047c;
LAB_004204e4:
    if ((param_3 == param_2[9]) && (lVar6 = param_4[2], lVar6 == param_2[2])) {
      pbVar10 = (byte *)param_4[1];
      if (pbVar10 != pbVar10 + lVar6) {
        if ((&DAT_00449828)[(int)(uint)*(byte *)param_2[1]] == (&DAT_00449828)[(int)(uint)*pbVar10])
        {
          lVar9 = 1;
          do {
            if (lVar6 == lVar9) goto LAB_00420690;
            pbVar1 = pbVar10 + lVar9;
            pbVar2 = (byte *)param_2[1] + lVar9;
            lVar9 = lVar9 + 1;
          } while ((&DAT_00449828)[(int)(uint)*pbVar1] == (&DAT_00449828)[(int)(uint)*pbVar2]);
        }
        goto LAB_004204f0;
      }
LAB_00420690:
      *param_4 = *param_2;
      *param_2 = (long)param_4;
    }
    else {
LAB_004204f0:
      plVar4 = (long *)FUN_004199a0(param_1,lVar11,param_4 + 1,param_3);
      if (plVar4 == (long *)0x0) goto LAB_0042054c;
      *param_4 = *plVar4;
      *plVar4 = (long)param_4;
      if (param_2 != plVar4) goto LAB_0042049c;
    }
    lVar6 = *param_4;
    if (lVar6 != 0) {
      uVar7 = *(ulong *)(lVar6 + 0x48);
      if ((param_3 == uVar7) && (lVar9 = param_4[2], lVar9 == *(long *)(lVar6 + 0x10))) {
        pbVar10 = (byte *)param_4[1];
        if (pbVar10 == pbVar10 + lVar9) goto LAB_0042049c;
        if ((&DAT_00449828)[(int)(uint)*pbVar10] ==
            (&DAT_00449828)[(int)(uint)**(byte **)(lVar6 + 8)]) {
          lVar5 = 1;
          do {
            if (lVar5 == lVar9) goto LAB_0042049c;
            pbVar1 = pbVar10 + lVar5;
            pbVar2 = *(byte **)(lVar6 + 8) + lVar5;
            lVar5 = lVar5 + 1;
          } while ((&DAT_00449828)[(int)(uint)*pbVar1] == (&DAT_00449828)[(int)(uint)*pbVar2]);
        }
      }
      uVar8 = param_1[1];
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar7 / uVar8;
      }
      lVar6 = uVar7 - uVar3 * uVar8;
      if (lVar6 != lVar11) {
        *(long **)(*param_1 + lVar6 * 8) = param_4;
      }
    }
  }
LAB_0042049c:
  param_1[3] = param_1[3] + 1;
  return param_4;
}

