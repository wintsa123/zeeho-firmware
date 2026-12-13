// 功能：功能未能确认；可见对 vp6_init_coeff_order_table 的调用。
// rea decompile_all
// name: vp6_default_models_init
// address: 0x105c14
// body: available
// range: 0x105c14-0x105d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp6_default_models_init(Mp4Vp62Inf *pVP62)

{
  undefined8 uVar1;
  u8 auVar2 [8];
  undefined8 uVar3;
  Mp4Vp62Inf *pVP62_local;
  
  pVP62->dctVectorModel[0] = 0xa2;
  pVP62->dctVectorModel[1] = 0xa4;
  pVP62->sigVectorModel[0] = 0x80;
  pVP62->sigVectorModel[1] = 0x80;
  uVar1 = vp6_default_models_init::defMbTypesStats[0]._8_8_;
  *(undefined8 *)pVP62->mbTypesStats[0][0] = vp6_default_models_init::defMbTypesStats[0][0]._0_8_;
  *(undefined8 *)(pVP62->mbTypesStats[0][0] + 8) = uVar1;
  uVar1 = vp6_default_models_init::defMbTypesStats[1]._4_8_;
  *(undefined8 *)(pVP62->mbTypesStats[0][1] + 6) = vp6_default_models_init::defMbTypesStats._16_8_;
  *(undefined8 *)(pVP62->mbTypesStats[1][0] + 4) = uVar1;
  uVar1 = vp6_default_models_init::defMbTypesStats[2][0]._0_8_;
  *(undefined8 *)(pVP62->mbTypesStats[1][1] + 2) =
       vp6_default_models_init::defMbTypesStats[1][1]._2_8_;
  *(undefined8 *)pVP62->mbTypesStats[2][0] = uVar1;
  *(undefined8 *)(pVP62->mbTypesStats[2][0] + 8) = vp6_default_models_init::defMbTypesStats[2]._8_8_
  ;
  *(undefined4 *)(pVP62->mbTypesStats[2][1] + 6) =
       vp6_default_models_init::defMbTypesStats[2][1]._6_4_;
  auVar2 = vp6_default_models_init::defFdvVectorModel[1];
  pVP62->fdvVectorModel[0] = vp6_default_models_init::defFdvVectorModel[0];
  pVP62->fdvVectorModel[1] = auVar2;
  *(ulong *)pVP62->pdvVectorModel =
       CONCAT26(vp6_default_models_init::defPdvVectorModel._6_2_,
                vp6_default_models_init::defPdvVectorModel[0]._0_6_);
  *(ulong *)(pVP62->pdvVectorModel[0] + 6) =
       CONCAT62(vp6_default_models_init::defPdvVectorModel[1]._1_6_,
                vp6_default_models_init::defPdvVectorModel._6_2_);
  uVar3 = vp6_default_models_init::defCoeffReorder._8_8_;
  uVar1 = vp6_default_models_init::ilCoeffReorder._8_8_;
  if (pVP62->useInterlacing == 1) {
    *(undefined8 *)pVP62->coeffReorder = vp6_default_models_init::ilCoeffReorder._0_8_;
    *(undefined8 *)(pVP62->coeffReorder + 8) = uVar1;
    uVar1 = vp6_default_models_init::ilCoeffReorder._24_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x10) = vp6_default_models_init::ilCoeffReorder._16_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x18) = uVar1;
    uVar1 = vp6_default_models_init::ilCoeffReorder._40_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x20) = vp6_default_models_init::ilCoeffReorder._32_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x28) = uVar1;
    uVar1 = vp6_default_models_init::ilCoeffReorder._56_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x30) = vp6_default_models_init::ilCoeffReorder._48_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x38) = uVar1;
  }
  else {
    *(undefined8 *)pVP62->coeffReorder = vp6_default_models_init::defCoeffReorder._0_8_;
    *(undefined8 *)(pVP62->coeffReorder + 8) = uVar3;
    uVar1 = vp6_default_models_init::defCoeffReorder._24_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x10) = vp6_default_models_init::defCoeffReorder._16_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x18) = uVar1;
    uVar1 = vp6_default_models_init::defCoeffReorder._40_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x20) = vp6_default_models_init::defCoeffReorder._32_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x28) = uVar1;
    uVar1 = vp6_default_models_init::defCoeffReorder._56_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x30) = vp6_default_models_init::defCoeffReorder._48_8_;
    *(undefined8 *)(pVP62->coeffReorder + 0x38) = uVar1;
  }
  vp6_init_coeff_order_table(pVP62);
  uVar1 = vp6_default_models_init::defRunvCoeffModel._8_8_;
  *(undefined8 *)pVP62->runvCoeffModel[0] = vp6_default_models_init::defRunvCoeffModel[0]._0_8_;
  *(undefined8 *)(pVP62->runvCoeffModel[0] + 8) = uVar1;
  *(undefined8 *)(pVP62->runvCoeffModel[1] + 2) =
       vp6_default_models_init::defRunvCoeffModel[1]._2_8_;
  *(undefined4 *)(pVP62->runvCoeffModel[1] + 10) =
       vp6_default_models_init::defRunvCoeffModel[1]._10_4_;
  return;
}

