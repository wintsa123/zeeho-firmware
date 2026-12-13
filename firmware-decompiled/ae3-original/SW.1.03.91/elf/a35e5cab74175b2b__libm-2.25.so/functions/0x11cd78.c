// 功能：功能未能确认；可见对 frexpl 的调用。
// rea decompile_all
// name: FUN_0011cd78
// address: 0x11cd78
// body: available
// range: 0x11cd78-0x11d587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0011cd78(undefined1 param_1 [16])

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_30;
  int local_4;
  
  uVar7 = param_1._0_8_;
  uVar3 = param_1._12_4_ & 0x7fffffff;
  if (0x7ffeffff < uVar3) {
    auVar9 = FUN_00154488(uVar7,uVar7);
    return auVar9;
  }
  if ((param_1._8_8_ & 0x7fffffff00000000) == 0) {
    uVar2 = param_1._8_4_ | param_1._4_4_ | param_1._0_4_;
    if (uVar2 == 0) {
      return param_1;
    }
LAB_0011ce5c:
    iVar1 = FUN_00155cd8(uVar7,0,uVar2,param_1._8_8_ & 0x7fffffffffffffff);
    if (iVar1 < 0) {
      FUN_00155e20(uVar7,uVar7);
    }
    iVar1 = FUN_001572d0(uVar7);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  else {
    uVar2 = 0x3f8dffff;
    if (uVar3 < 0x3f8e0000) goto LAB_0011ce5c;
  }
  iVar1 = FUN_00155b90(uVar7,0);
  if (iVar1 < 0) {
    auVar9 = FUN_00154488(uVar7,0);
    uVar4 = auVar9._0_8_;
    iVar1 = FUN_00155cd8(uVar4,0,uVar4,auVar9._8_8_);
  }
  else {
    iVar1 = FUN_00155cd8(uVar7,0);
    uVar4 = uVar7;
  }
  if (iVar1 < 1) {
    iVar1 = FUN_00155a80(uVar4,0);
    if (iVar1 == 0) {
      auVar9 = FUN_001550b0(0,0);
      return auVar9;
    }
    uVar7 = FUN_00156600(uVar4,uVar4);
    auVar9 = FUN_001550b0(0,uVar7);
    return auVar9;
  }
  uVar4 = frexpl(uVar4,&local_4);
  if (4 < local_4 + 2U) {
    local_30 = FUN_00156600(uVar4,0);
    iVar1 = FUN_00155cd8(uVar4,0xc908b2fb1366ea95);
    if (iVar1 < 0) {
      iVar1 = local_4 + -1;
      uVar7 = FUN_00155e20(local_30,0);
      uVar7 = FUN_00154488(uVar7,0);
    }
    else {
      local_30 = FUN_00156600(local_30,0);
      uVar7 = FUN_00155e20(uVar4,0);
      uVar7 = FUN_00154488(uVar7,0);
      iVar1 = local_4;
    }
    uVar7 = FUN_001550b0(local_30,uVar7);
    uVar4 = FUN_00155e20(uVar7,uVar7);
    uVar5 = FUN_00155e20(uVar4,0x68479d54e4ced708);
    uVar5 = FUN_00154488(uVar5,0x565b5611a30df628);
    uVar5 = FUN_00155e20(uVar5,uVar4);
    uVar5 = FUN_00156600(uVar5,0xb690eddd457e03b0);
    uVar5 = FUN_00155e20(uVar5,uVar4);
    uVar5 = FUN_00154488(uVar5,0xea1230d4dc2a41c8);
    uVar5 = FUN_00155e20(uVar5,uVar4);
    uVar5 = FUN_00156600(uVar5,0x388e5d3ae806c32a);
    uVar5 = FUN_00155e20(uVar5,uVar4);
    uVar5 = FUN_00154488(uVar5,0x6802a6fb3250b4fd);
    uVar5 = FUN_00155e20(uVar5,uVar4);
    uVar6 = FUN_00156600(uVar4,0x2575cd7cadd52c63);
    uVar6 = FUN_00155e20(uVar6,uVar4);
    uVar6 = FUN_00154488(uVar6,0x9022bf51e9d20aec);
    uVar6 = FUN_00155e20(uVar6,uVar4);
    uVar6 = FUN_00156600(uVar6,0xeb27fc1032bb267d);
    uVar6 = FUN_00155e20(uVar6,uVar4);
    uVar6 = FUN_00154488(uVar6,0xaeec5bd6a5211cbd);
    uVar6 = FUN_00155e20(uVar6,uVar4);
    uVar6 = FUN_00156600(uVar6,0xee9e91e4b3020178);
    uVar4 = FUN_00155e20(uVar6,uVar4);
    uVar4 = FUN_00154488(uVar4,0x1c03fa78cb791730);
    uVar4 = FUN_001550b0(uVar5,uVar4);
    uVar4 = FUN_00155e20(uVar4,uVar7);
    uVar5 = FUN_001573c8(iVar1);
    uVar6 = FUN_00155e20(uVar5,0x9e3b39803f2f6af4);
    uVar4 = FUN_00154488(uVar6,uVar4);
    uVar7 = FUN_00154488(uVar7,uVar4);
    uVar4 = FUN_00155e20(uVar5,0);
    goto LAB_0011d52c;
  }
  auVar9 = FUN_00155cd8(uVar4,0xc908b2fb1366ea95);
  if (auVar9._0_4_ < 0) {
    iVar1 = local_4 + -1;
    if (iVar1 != 0) {
      uVar4 = FUN_00154488(uVar4);
      goto LAB_0011d1b0;
    }
  }
  else {
    iVar1 = local_4;
    if (local_4 != 0) {
LAB_0011d1b0:
      auVar9 = FUN_00156600(uVar4,0);
      uVar7 = auVar9._0_8_;
    }
  }
  uVar4 = FUN_00155e20(uVar7,uVar7,auVar9._0_8_,auVar9._8_8_);
  uVar5 = FUN_00155e20(uVar7,0x95434922008560fc);
  uVar5 = FUN_00154488(uVar5,0x2e9cb5e91a8c2fa0);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x674c43ea62a592e7);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0xfa539715d5fd0560);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x5ec5c60d38b7fa2a);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x6369f0cada64eeec);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x115104b644c1f464);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x95ec43488121aff8);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0xa2484b7171ab5034);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0xe49b2bf8646a8a1e);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x17ac5c737d1b8ad4);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0x9ff15925da76d408);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar5 = FUN_00154488(uVar5,0xe740b8544d79077c);
  uVar5 = FUN_00155e20(uVar5,uVar4);
  uVar6 = FUN_00154488(uVar7,0x4a2113daac8d7fa5);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x9efb2fe2c778f56f);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0xf23a98d434d3a705);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x4b44059a3b76f461);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x2962234d48fff0bc);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0xe673c713bcf24ee3);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x34d8d36e8de37c71);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x61338bb0e95b314);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0xe379b5d8e7071d74);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x412eafafea233277);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0x16378fd2514ba129);
  uVar6 = FUN_00155e20(uVar6,uVar7);
  uVar6 = FUN_00154488(uVar6,0xed708a3f3a1ac5ca);
  uVar5 = FUN_001550b0(uVar5,uVar6);
  uVar5 = FUN_00155e20(uVar5,uVar7);
  uVar6 = FUN_001573c8(iVar1);
  uVar4 = FUN_00155e20(uVar4,0);
  uVar8 = FUN_00155e20(uVar6,0x9e3b39803f2f6af4);
  uVar5 = FUN_00154488(uVar8,uVar5);
  uVar4 = FUN_00156600(uVar5,uVar4);
  uVar7 = FUN_00154488(uVar7,uVar4);
  uVar4 = FUN_00155e20(uVar6,0);
LAB_0011d52c:
  auVar9 = FUN_00154488(uVar4,uVar7);
  return auVar9;
}

