// 功能：功能未能确认；可见对 xtables_options_fcheck 的调用。
// rea decompile_all
// name: xtables_options_fcheck
// address: 0x1084cc
// body: available
// range: 0x1084cc-0x1085f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xtables_options_fcheck(undefined8 param_1,undefined8 param_2,code *param_3)

{
  uint uVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  long lVar4;
  code *pcVar5;
  code *pcVar6;
  uint uVar7;
  ulong uVar8;
  code *pcVar9;
  ulong extraout_x8;
  ulong uVar10;
  ulong extraout_x9;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 unaff_x19;
  undefined1 *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar13 [16];
  
  auVar13._8_8_ = param_2;
  auVar13._0_8_ = param_1;
  uVar12 = 1;
  puVar2 = (undefined1 *)register0x00000008;
  pcVar5 = param_3;
  if (*(long *)param_3 == 0) {
    return;
  }
LAB_001085ac:
  puVar3 = puVar2 + -0x10;
  *(undefined1 **)(puVar2 + -0x10) = unaff_x29;
  *(undefined8 *)(puVar2 + -8) = unaff_x30;
  pcVar6 = param_3;
  while( true ) {
    uVar10 = (ulong)*(uint *)(pcVar5 + 0xc);
    uVar8 = (ulong)(*(uint *)(pcVar5 + 0x18) & 2);
    uVar7 = (int)uVar12 << (ulong)(*(uint *)(pcVar5 + 0xc) & 0x1f);
    uVar11 = (ulong)uVar7;
    uVar7 = auVar13._8_4_ & uVar7;
    if ((*(uint *)(pcVar5 + 0x18) >> 1 & 1) != 0) break;
    if (uVar7 != 0) goto LAB_001084e4;
LAB_00108504:
    pcVar5 = pcVar5 + 0x30;
    if (*(long *)pcVar5 == 0) {
      return;
    }
  }
  if (uVar7 == 0) {
    lVar4 = (**(code **)(xt_params + 0x28))
                      (2,"%s: option \"--%s\" must be specified\n",auVar13._0_8_);
    *(undefined1 **)(puVar2 + -0x50) = puVar2 + -0x10;
    *(code **)(puVar2 + -0x48) = xtables_option_tfcall;
    pcVar5 = *(code **)(lVar4 + 0x80);
    *(undefined8 *)(puVar2 + -0x40) = unaff_x19;
    if (pcVar5 == (code *)0x0) {
      if (*(code **)(lVar4 + 0x50) != (code *)0x0) {
        (**(code **)(lVar4 + 0x50))(*(undefined4 *)(lVar4 + 0xb8));
      }
    }
    else {
      *(undefined8 *)(puVar2 + -0x30) = *(undefined8 *)(lVar4 + 0x10);
      *(long *)(puVar2 + -0x28) = *(long *)(lVar4 + 0xb0) + 0x20;
      *(undefined4 *)(puVar2 + -0x18) = *(undefined4 *)(lVar4 + 0xb8);
      *(undefined8 *)(puVar2 + -0x20) = *(undefined8 *)(lVar4 + 0xa0);
      (*pcVar5)(puVar2 + -0x30);
    }
    if (*(long *)(lVar4 + 0x88) != 0) {
      xtables_options_fcheck(*(undefined8 *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 0xb8));
    }
    return;
  }
  uVar8 = 0;
LAB_001084e4:
  uVar7 = (uint)uVar8;
  if ((uint)uVar10 != uVar7) {
    for (pcVar9 = pcVar6; *(long *)pcVar9 != 0; pcVar9 = pcVar9 + 0x30) {
      if (*(uint *)(pcVar9 + 0xc) == uVar7) goto LAB_00108560;
    }
  }
  goto LAB_001084f8;
LAB_00108560:
  while( true ) {
    param_3 = auVar13._0_8_;
    uVar7 = (uint)uVar8;
    uVar1 = (int)uVar12 << (ulong)(uVar7 & 0x1f);
    if (((uVar1 & *(uint *)(pcVar5 + 0x14)) == 0) || ((auVar13._8_4_ & uVar1) != 0)) break;
    pcVar5 = *(code **)(xt_params + 0x28);
    auVar13 = (*pcVar5)(2,"%s: option \"--%s\" also requires \"--%s\".\n");
    pcVar6 = param_3;
    uVar10 = extraout_x8;
    uVar11 = extraout_x9;
    uVar12 = extraout_x10;
  }
  if (((uVar1 & *(uint *)(pcVar5 + 0x10)) != 0) &&
     (((uVar1 | (uint)uVar11) & (auVar13._8_4_ ^ 0xffffffff)) == 0)) {
    pcVar5 = *(code **)(xt_params + 0x28);
    unaff_x30 = 0x1085ac;
    auVar13 = (*pcVar5)(2,"%s: option \"--%s\" cannot be used together with \"--%s\".\n");
    puVar2 = puVar2 + -0x10;
    uVar12 = extraout_x10_00;
    unaff_x29 = puVar3;
    goto LAB_001085ac;
  }
LAB_001084f8:
  uVar8 = (ulong)(uVar7 + 1);
  if (uVar7 + 1 == 0x20) goto LAB_00108504;
  goto LAB_001084e4;
}

