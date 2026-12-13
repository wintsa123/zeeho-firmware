// 功能：功能未能确认；可见对 __sqrtl_finite 的调用。
// rea decompile_all
// name: __asinl_finite
// address: 0x10d068
// body: available
// range: 0x10d068-0x10d80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __asinl_finite(undefined1 param_1 [16])

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar11;
  undefined1 auVar9 [16];
  undefined8 uVar6;
  undefined1 auVar10 [16];
  undefined8 local_10;
  
  uVar11 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (uVar1 < 0x3fff0000) {
    if (uVar1 < 0x3ffe0000) {
      if (uVar1 < 0x3fc60000) {
        iVar4 = FUN_00155cd8(uVar5,0,0x3fc5ffff,uVar11 & 0x7fffffffffffffff);
        if (iVar4 < 0) {
          FUN_00155e20(uVar5,uVar5);
        }
        FUN_00154488(uVar5,0xed99d037e3d04b75);
        return param_1;
      }
      bVar3 = true;
      local_10 = FUN_00155e20(uVar5,uVar5);
    }
    else {
      if (uVar1 < 0x3ffe4000) {
        uVar5 = FUN_00156600(uVar5,0);
        uVar6 = FUN_00155e20(uVar5,0x41d41bc15fcb9856);
        uVar6 = FUN_00156600(uVar6,0xf2752bf406863e30);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0x389fb0253698cf5a);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar6,0x1a13edcfb97b3203);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar6,0x299a34331dcc4511);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0x853d735e3bc4a8cc);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0xd35b7c8647edd725);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar6,0x4bda0c99f6066fbf);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0x76dadba201fcd33f);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00154488(uVar6,0x687839b391b0ae90);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar6 = FUN_00156600(uVar6,0x583dd4f9225e8685);
        uVar6 = FUN_00155e20(uVar6,uVar5);
        uVar7 = FUN_00156600(uVar5,0xd136ee99694d0f8e);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00156600(uVar7,0x73ad8910b799d48);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00154488(uVar7,0x8134ef2017cb070);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00154488(uVar7,0x334602e6cb96b64);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00156600(uVar7,0xa2183f3454cffa70);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00156600(uVar7,0x74e83b6f2f483d96);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00154488(uVar7,0x45bca61d9d3f5949);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00156600(uVar7,0x57370238f7f44296);
        uVar7 = FUN_00155e20(uVar7,uVar5);
        uVar7 = FUN_00154488(uVar7,0x9d6e40935a324203);
        uVar5 = FUN_00155e20(uVar7,uVar5);
        uVar5 = FUN_00156600(uVar5,0xc082d558121a186e);
        uVar5 = FUN_001550b0(uVar6,uVar5);
        auVar10 = FUN_00154488(uVar5,0xd0221d79fa39853b);
        uVar2 = auVar10._8_8_ ^ 0x8000000000000000;
        if (-1 < (long)uVar11) {
          uVar2 = auVar10._8_8_;
        }
        auVar10._8_8_ = uVar2;
        return auVar10;
      }
      bVar3 = false;
      uVar6 = FUN_00156600(0,uVar5);
      local_10 = FUN_00155e20(uVar6,0);
    }
    uVar6 = FUN_00155e20(local_10,0xe3a34ae2b27e8f86);
    uVar6 = FUN_00156600(uVar6,0x2b447257ac7296bd);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00154488(uVar6,0xaabafea6fbda3dab);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00156600(uVar6,0x87bd0cacf1f97802);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00154488(uVar6,0xf1e1a742393f527f);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00156600(uVar6,0x9f0a1ae1e717be4b);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00154488(uVar6,0xf7a988cfff306ce5);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00156600(uVar6,0xe4f866c4b33d59d4);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00154488(uVar6,0x4f4b8ba62a7a5120);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar6 = FUN_00156600(uVar6,0xcdef35cedbc48dbe);
    uVar6 = FUN_00155e20(uVar6,local_10);
    uVar7 = FUN_00156600(local_10,0x4713a586009129ca);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00154488(uVar7,0xb973cc9e139bf2de);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00156600(uVar7,0x9575eedaa7c3a427);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00154488(uVar7,0x88c5706efa776d64);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00156600(uVar7,0xa8cb9f83328cd351);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00154488(uVar7,0x72562d04255aa3e8);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00156600(uVar7,0x575c7bd2e2a2cc29);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00154488(uVar7,0x44d8d7ad4730bc97);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar7 = FUN_00156600(uVar7,0x1a73685b24d3654b);
    if (bVar3) {
      uVar6 = FUN_001550b0(uVar6,uVar7);
      uVar6 = FUN_00155e20(uVar6,uVar5);
      auVar10 = FUN_00154488(uVar6,uVar5);
      return auVar10;
    }
    uVar5 = __sqrtl_finite(local_10);
    if (uVar1 < 0x3ffef333) {
      uVar8 = FUN_00154488(uVar5,uVar5);
      uVar6 = FUN_001550b0(uVar6,uVar7);
      uVar6 = FUN_00155e20(uVar8,uVar6);
      uVar7 = FUN_00155e20(0,0);
      uVar7 = FUN_00156600(local_10,uVar7);
      uVar5 = FUN_00154488(uVar5,0);
      uVar5 = FUN_001550b0(uVar7,uVar5);
      uVar5 = FUN_00154488(uVar5,uVar5);
      uVar5 = FUN_00156600(0xa67cc74020bbea64,uVar5);
      uVar5 = FUN_00156600(uVar6,uVar5);
      uVar6 = FUN_00154488(0);
      uVar6 = FUN_00156600(0x8469898cc51701b8,uVar6);
      uVar5 = FUN_00156600(uVar5,uVar6);
    }
    else {
      uVar6 = FUN_001550b0(uVar6,uVar7);
      uVar6 = FUN_00155e20(uVar6,uVar5);
      uVar5 = FUN_00154488(uVar6,uVar5);
      uVar5 = FUN_00154488(uVar5,uVar5);
      uVar5 = FUN_00156600(uVar5,0xa67cc74020bbea64);
    }
    auVar10 = FUN_00156600(0x8469898cc51701b8,uVar5);
    uVar2 = auVar10._8_8_ ^ 0x8000000000000000;
    if (-1 < (long)uVar11) {
      uVar2 = auVar10._8_8_;
    }
    auVar9._8_8_ = uVar2;
    auVar9._0_8_ = auVar10._0_8_;
  }
  else {
    if ((uVar1 == 0x3fff0000) && ((param_1._8_4_ == 0 && param_1._4_4_ == 0) && param_1._0_4_ == 0))
    {
      uVar6 = FUN_00155e20(uVar5,0x8469898cc51701b8);
      uVar5 = FUN_00155e20(uVar5,0xa67cc74020bbea64);
      auVar10 = FUN_00154488(uVar6,uVar5);
      return auVar10;
    }
    uVar5 = FUN_00156600(uVar5);
    auVar9 = FUN_001550b0(uVar5,uVar5);
  }
  return auVar9;
}

