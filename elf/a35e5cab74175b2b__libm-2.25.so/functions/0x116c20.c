// 功能：功能未能确认；可见对 frexpl 的调用。
// rea decompile_all
// name: __log10l_finite
// address: 0x116c20
// body: available
// range: 0x116c20-0x11713f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __log10l_finite(undefined1 param_1 [16])

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar10;
  undefined1 auVar9 [16];
  undefined8 local_30;
  undefined8 local_20;
  int local_4;
  
  uVar10 = param_1._8_8_;
  lVar4 = param_1._0_8_;
  if ((uVar10 & 0x7fffffffffffffff) == 0 && lVar4 == 0) {
    uVar5 = FUN_00156600(lVar4,lVar4);
    auVar9 = FUN_001550b0(0,uVar5);
  }
  else {
    if ((long)uVar10 < 0) {
      uVar5 = FUN_00156600(lVar4,lVar4);
      auVar9 = FUN_001550b0(uVar5,uVar5);
      return auVar9;
    }
    if (0x7ffeffffffffffff < (long)uVar10) {
      auVar9 = FUN_00154488(lVar4,lVar4);
      return auVar9;
    }
    iVar1 = FUN_00155a80(lVar4,0);
    auVar9 = ZEXT816(0);
    if (iVar1 != 0) {
      uVar5 = frexpl(lVar4,&local_4);
      iVar1 = local_4;
      if (local_4 + 2U < 5) {
        iVar2 = FUN_00155cd8(uVar5,0xc908b2fb1366ea95);
        if (iVar2 < 0) {
          uVar5 = FUN_00154488(uVar5);
          local_20 = FUN_00156600(uVar5,0);
          iVar1 = local_4 + -1;
        }
        else {
          local_20 = FUN_00156600(uVar5,0);
        }
        puVar3 = (undefined8 *)&UNK_00162f70;
        uVar5 = FUN_00155e20(local_20,local_20);
        uVar7 = 0x2e9cb5e91a8c2fa0;
        uVar6 = 0x95434922008560fc;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar6 = FUN_00155e20(local_20,uVar6);
          uVar6 = FUN_00154488(uVar6,uVar7);
          if (puVar3 == (undefined8 *)&DAT_00162eb0) break;
          uVar7 = *puVar3;
        }
        puVar3 = (undefined8 *)&UNK_00163030;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar7 = FUN_00154488(local_20,0x4a2113daac8d7fa5);
        uVar8 = 0x9efb2fe2c778f56f;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar7 = FUN_00155e20(local_20,uVar7);
          uVar7 = FUN_00154488(uVar7,uVar8);
          if (puVar3 == (undefined8 *)&UNK_00162f80) break;
          uVar8 = *puVar3;
        }
        uVar6 = FUN_001550b0(uVar6,uVar7);
        uVar6 = FUN_00155e20(uVar6,local_20);
        uVar5 = FUN_00155e20(uVar5,0);
        uVar5 = FUN_00156600(uVar6,uVar5);
      }
      else {
        local_30 = FUN_00156600(uVar5,0);
        iVar2 = FUN_00155cd8(uVar5,0xc908b2fb1366ea95);
        if (iVar2 < 0) {
          uVar5 = local_30;
          iVar1 = local_4 + -1;
        }
        else {
          local_30 = FUN_00156600(local_30,0);
        }
        uVar5 = FUN_00155e20(uVar5,0);
        uVar5 = FUN_00154488(uVar5,0);
        local_20 = FUN_001550b0(local_30,uVar5);
        uVar5 = FUN_00155e20(local_20,local_20);
        uVar6 = FUN_00155e20(uVar5,0x68479d54e4ced708);
        uVar6 = FUN_00154488(uVar6,0x565b5611a30df628);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0xb690eddd457e03b0);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar6,0xea1230d4dc2a41c8);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0x388e5d3ae806c32a);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar7 = FUN_00156600(uVar5,0x2575cd7cadd52c63);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00154488(uVar7,0x9022bf51e9d20aec);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00156600(uVar7,0xeb27fc1032bb267d);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00154488(uVar7,0xaeec5bd6a5211cbd);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00156600(uVar7,0xee9e91e4b3020178);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar6 = FUN_00154488(uVar6,0x6802a6fb3250b4fd);
        uVar5 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar7,0x1c03fa78cb791730);
        uVar5 = FUN_001550b0(uVar5,uVar6);
        uVar5 = FUN_00155e20(uVar5,local_20);
      }
      uVar6 = FUN_00155e20(uVar5,0x73565522aa829661);
      uVar7 = FUN_00155e20(local_20,0x73565522aa829661);
      uVar6 = FUN_00154488(uVar7,uVar6);
      uVar7 = FUN_001573c8(iVar1);
      uVar8 = FUN_00155e20(uVar7,0x19dc1da994fd20dc);
      uVar6 = FUN_00154488(uVar8,uVar6);
      uVar5 = FUN_00155e20(uVar5,0);
      uVar5 = FUN_00154488(uVar5,uVar6);
      uVar6 = FUN_00155e20(local_20,0);
      uVar5 = FUN_00154488(uVar6,uVar5);
      uVar6 = FUN_00155e20(uVar7,0);
      auVar9 = FUN_00154488(uVar6,uVar5);
    }
  }
  return auVar9;
}

