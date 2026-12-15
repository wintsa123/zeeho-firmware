// 功能：功能未能确认；可见对 vp6_ac_get_bit_prob、vp6_ac_get_bits 的调用。
// rea decompile_all
// name: vp6_parse_macro_block_type_models_changes
// address: 0x105d84
// body: available
// range: 0x105d84-0x10661b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp6_parse_macro_block_type_models_changes(Mp4Vp62Inf *pVP62)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  u32 uVar11;
  u32 uVar12;
  Mp4Vp62Inf *pVP62_local;
  s32 p [10];
  s32 neg;
  s32 idx;
  s32 p175689;
  s32 p5689;
  s32 p89;
  s32 p56;
  s32 p17;
  s32 p0234;
  s32 p34;
  s32 p02;
  s32 i;
  s32 delta;
  s32 type;
  s32 ctx;
  
  for (ctx = 0; ctx < 3; ctx = ctx + 1) {
    iVar10 = vp6_ac_get_bit_prob(0xae);
    if (iVar10 != 0) {
      uVar11 = vp6_ac_get_bits(4);
      for (type = 0; type < 10; type = type + 1) {
        pVP62->mbTypesStats[ctx][0][type] =
             vp6_parse_macro_block_type_models_changes::preDefMbTypeStats[ctx][(int)uVar11][type][0]
        ;
        pVP62->mbTypesStats[ctx][1][type] =
             vp6_parse_macro_block_type_models_changes::preDefMbTypeStats[ctx][(int)uVar11][type][1]
        ;
      }
    }
    iVar10 = vp6_ac_get_bit_prob(0xfe);
    if (iVar10 != 0) {
      for (type = 0; type < 10; type = type + 1) {
        for (i = 0; i < 2; i = i + 1) {
          iVar10 = vp6_ac_get_bit_prob(0xcd);
          if (iVar10 != 0) {
            uVar11 = vp6_ac_get_bit();
            iVar10 = vp6_ac_get_bit_prob(0xab);
            if (iVar10 == 0) {
              iVar10 = vp6_ac_get_bit_prob(0x53);
              if (iVar10 == 0) {
                delta._0_1_ = '\b';
              }
              else {
                delta._0_1_ = '\x04';
              }
            }
            else {
              iVar10 = vp6_ac_get_bit_prob(199);
              if (iVar10 == 0) {
                iVar10 = vp6_ac_get_bit_prob(0x8c);
                if (iVar10 == 0) {
                  iVar10 = vp6_ac_get_bit_prob(0x7d);
                  if (iVar10 == 0) {
                    iVar10 = vp6_ac_get_bit_prob(0x68);
                    if (iVar10 == 0) {
                      delta._0_1_ = '\x18';
                    }
                    else {
                      delta._0_1_ = '\x14';
                    }
                  }
                  else {
                    delta._0_1_ = '\x10';
                  }
                }
                else {
                  delta._0_1_ = '\f';
                }
              }
              else {
                uVar12 = vp6_ac_get_bits(7);
                delta._0_1_ = (char)(uVar12 << 2);
              }
            }
            if (uVar11 != 0) {
              delta._0_1_ = -(char)delta;
            }
            pVP62->mbTypesStats[ctx][i][type] = pVP62->mbTypesStats[ctx][i][type] + (char)delta;
            pVP62->mbTypesStats[ctx][i][type] =
                 pVP62->clip0to255[(int)(pVP62->mbTypesStats[ctx][i][type] + 0x200)];
          }
        }
      }
    }
  }
  for (ctx = 0; ctx < 3; ctx = ctx + 1) {
    for (type = 0; type < 10; type = type + 1) {
      p[type] = (uint)pVP62->mbTypesStats[ctx][1][type] * 100;
    }
    for (type = 0; type < 10; type = type + 1) {
      uVar1 = pVP62->mbTypesStats[ctx][0][type] + 1 + (uint)pVP62->mbTypesStats[ctx][1][type];
      bVar8 = 0;
      if (uVar1 != 0) {
        bVar8 = (byte)(((uint)pVP62->mbTypesStats[ctx][0][type] * 0xff) / uVar1);
      }
      pVP62->sameMbTypeModel[ctx][type] = ~bVar8;
      p[type] = 0;
      iVar2 = p[0] + p[2];
      iVar3 = iVar2 + p[3] + p[4];
      iVar4 = p[1] + p[7];
      iVar5 = p[5] + p[6];
      iVar6 = iVar5 + p[8] + p[9];
      iVar10 = iVar4 + iVar6;
      iVar7 = iVar3 + 1 + iVar10;
      cVar9 = '\0';
      if (iVar7 != 0) {
        cVar9 = (char)((iVar3 * 0xff) / iVar7);
      }
      pVP62->nextMbTypeModel[ctx][type][0] = cVar9 + '\x01';
      cVar9 = '\0';
      if (iVar3 + 1 != 0) {
        cVar9 = (char)((iVar2 * 0xff) / (iVar3 + 1));
      }
      pVP62->nextMbTypeModel[ctx][type][1] = cVar9 + '\x01';
      iVar10 = iVar10 + 1;
      cVar9 = '\0';
      if (iVar10 != 0) {
        cVar9 = (char)((iVar4 * 0xff) / iVar10);
      }
      pVP62->nextMbTypeModel[ctx][type][2] = cVar9 + '\x01';
      cVar9 = '\0';
      if (iVar2 + 1 != 0) {
        cVar9 = (char)((p[0] * 0xff) / (iVar2 + 1));
      }
      pVP62->nextMbTypeModel[ctx][type][3] = cVar9 + '\x01';
      iVar10 = p[3] + p[4] + 1;
      cVar9 = '\0';
      if (iVar10 != 0) {
        cVar9 = (char)((p[3] * 0xff) / iVar10);
      }
      pVP62->nextMbTypeModel[ctx][type][4] = cVar9 + '\x01';
      cVar9 = '\0';
      if (iVar4 + 1 != 0) {
        cVar9 = (char)((p[1] * 0xff) / (iVar4 + 1));
      }
      pVP62->nextMbTypeModel[ctx][type][5] = cVar9 + '\x01';
      iVar6 = iVar6 + 1;
      cVar9 = '\0';
      if (iVar6 != 0) {
        cVar9 = (char)((iVar5 * 0xff) / iVar6);
      }
      pVP62->nextMbTypeModel[ctx][type][6] = cVar9 + '\x01';
      cVar9 = '\0';
      if (iVar5 + 1 != 0) {
        cVar9 = (char)((p[5] * 0xff) / (iVar5 + 1));
      }
      pVP62->nextMbTypeModel[ctx][type][7] = cVar9 + '\x01';
      iVar10 = p[8] + p[9] + 1;
      cVar9 = '\0';
      if (iVar10 != 0) {
        cVar9 = (char)((p[8] * 0xff) / iVar10);
      }
      pVP62->nextMbTypeModel[ctx][type][8] = cVar9 + '\x01';
      p[type] = (uint)pVP62->mbTypesStats[ctx][1][type] * 100;
    }
  }
  return;
}

