// 功能：功能未能确认；可见对 vp6_ac_get_bit_prob、vp6_ac_get_bits 的调用。
// rea decompile_all
// name: vp6_parse_coeff_models_changes
// address: 0x107260
// body: available
// range: 0x107260-0x107a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp6_parse_coeff_models_changes(Mp4Vp62Inf *pVP62)

{
  int iVar1;
  u32 uVar2;
  Mp4Vp62Inf *pVP62_local;
  s32 defaultProb [11];
  s32 v;
  s32 pt;
  s32 pos;
  s32 ctx;
  s32 ct;
  s32 cg;
  s32 node;
  s32 bt;
  
  for (node = 0; node < 0xb; node = node + 1) {
    defaultProb[node] = 0x80;
  }
  for (bt = 0; bt < 2; bt = bt + 1) {
    for (node = 0; node < 0xb; node = node + 1) {
      iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_coeff_models_changes::dccvPCT[bt][node]);
      if (iVar1 == 0) {
        if (pVP62->frameType == 0) {
          pVP62->dccvCoeffModel[bt][node] = (u8)defaultProb[node];
        }
      }
      else {
        uVar2 = vp6_ac_get_bits(7);
        defaultProb[node] = uVar2 * 2;
        defaultProb[node] = defaultProb[node] + (uint)(defaultProb[node] == 0);
        pVP62->dccvCoeffModel[bt][node] = (u8)defaultProb[node];
      }
    }
  }
  iVar1 = vp6_ac_get_bit_prob(0x80);
  if (iVar1 != 0) {
    for (pos = 1; pos < 0x40; pos = pos + 1) {
      iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_coeff_models_changes::coeffReorderPCT[pos]);
      if (iVar1 != 0) {
        uVar2 = vp6_ac_get_bits(4);
        pVP62->coeffReorder[pos] = (u8)uVar2;
      }
    }
    vp6_init_coeff_order_table(pVP62);
  }
  for (cg = 0; cg < 2; cg = cg + 1) {
    for (node = 0; node < 0xe; node = node + 1) {
      iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_coeff_models_changes::runvPCT[cg][node]);
      if (iVar1 != 0) {
        uVar2 = vp6_ac_get_bits(7);
        pVP62->runvCoeffModel[cg][node] = (char)uVar2 * '\x02';
        pVP62->runvCoeffModel[cg][node] =
             pVP62->runvCoeffModel[cg][node] + (pVP62->runvCoeffModel[cg][node] == '\0');
      }
    }
  }
  for (ct = 0; ct < 3; ct = ct + 1) {
    for (bt = 0; bt < 2; bt = bt + 1) {
      for (cg = 0; cg < 6; cg = cg + 1) {
        for (node = 0; node < 0xb; node = node + 1) {
          iVar1 = vp6_ac_get_bit_prob((uint)vp6_parse_coeff_models_changes::ractPCT[ct][bt][cg]
                                            [node]);
          if (iVar1 == 0) {
            if (pVP62->frameType == 0) {
              pVP62->ractCoeffModel[bt][ct][cg][node] = (u8)defaultProb[node];
            }
          }
          else {
            uVar2 = vp6_ac_get_bits(7);
            defaultProb[node] = uVar2 * 2;
            defaultProb[node] = defaultProb[node] + (uint)(defaultProb[node] == 0);
            pVP62->ractCoeffModel[bt][ct][cg][node] = (u8)defaultProb[node];
          }
        }
      }
    }
  }
  if (pVP62->use_huffman == 0) {
    for (bt = 0; bt < 2; bt = bt + 1) {
      for (ctx = 0; ctx < 3; ctx = ctx + 1) {
        for (node = 0; node < 5; node = node + 1) {
          iVar1 = ((int)((uint)pVP62->dccvCoeffModel[bt][node] *
                         vp6_parse_coeff_models_changes::lc[ctx][node][0] + 0x80) >> 8) +
                  vp6_parse_coeff_models_changes::lc[ctx][node][1];
          if (0xff < iVar1) {
            iVar1 = 0xff;
          }
          if (iVar1 < 1) {
            iVar1 = 1;
          }
          pVP62->dcctCoeffModel[bt][ctx][node] = (u8)iVar1;
        }
      }
    }
  }
  else {
    for (pt = 0; pt < 2; pt = pt + 1) {
      vp6_set_sram_offset((pt + 0x180) * 0x200);
      vp6_build_huff_tree(pVP62->dccvCoeffModel[pt],mp4_vp6_huff_coeff_map,0xc);
      vp6_build_huff_tree(pVP62->runvCoeffModel[pt],mp4_vp6_huff_run_map,9);
      for (ct = 0; ct < 3; ct = ct + 1) {
        for (cg = 0; cg < 4; cg = cg + 1) {
          vp6_build_huff_tree(pVP62->ractCoeffModel[pt][ct][cg],mp4_vp6_huff_coeff_map,0xc);
        }
      }
    }
    memset(pVP62->nb_null,0,0x10);
  }
  return;
}

