// 功能：功能未能确认；可见对 __sqrtl_finite 的调用。
// rea decompile_all
// name: __acosl_finite
// address: 0x10c3f0
// body: available
// range: 0x10c3f0-0x10cebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __acosl_finite(undefined1 param_1 [16])

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar8;
  undefined1 auVar7 [16];
  
  lVar8 = param_1._8_8_;
  uVar2 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (uVar1 < 0x3fff0000) {
    if (uVar1 < 0x3ffe0000) {
      if (uVar1 < 0x3f8e0000) {
        auVar7 = FUN_00154488(0x8469898cc51701b8,0xa67cc74020bbea64);
        return auVar7;
      }
      if (uVar1 < 0x3ffde000) {
        uVar3 = FUN_00155e20(uVar2,uVar2);
        uVar4 = FUN_00155e20(uVar3,0xe3a34ae2b27e8f86);
        uVar4 = FUN_00156600(uVar4,0x2b447257ac7296bd);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00154488(uVar4,0xaabafea6fbda3dab);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00156600(uVar4,0x87bd0cacf1f97802);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00154488(uVar4,0xf1e1a742393f527f);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00156600(uVar4,0x9f0a1ae1e717be4b);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00154488(uVar4,0xf7a988cfff306ce5);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00156600(uVar4,0xe4f866c4b33d59d4);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00154488(uVar4,0x4f4b8ba62a7a5120);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00156600(uVar4,0xcdef35cedbc48dbe);
        uVar4 = FUN_00155e20(uVar4,uVar3);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar6 = FUN_00156600(uVar3,0x4713a586009129ca);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00154488(uVar6,0xb973cc9e139bf2de);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00156600(uVar6,0x9575eedaa7c3a427);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00154488(uVar6,0x88c5706efa776d64);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00156600(uVar6,0xa8cb9f83328cd351);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00154488(uVar6,0x72562d04255aa3e8);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00156600(uVar6,0x575c7bd2e2a2cc29);
        uVar6 = FUN_00155e20(uVar6,uVar3);
        uVar6 = FUN_00154488(uVar6,0x44d8d7ad4730bc97);
        uVar3 = FUN_00155e20(uVar6,uVar3);
        uVar3 = FUN_00156600(uVar3,0x1a73685b24d3654b);
        uVar3 = FUN_001550b0(uVar4,uVar3);
        uVar2 = FUN_00154488(uVar3,uVar2);
        uVar2 = FUN_00156600(uVar2,0xa67cc74020bbea64);
        auVar7 = FUN_00156600(0x8469898cc51701b8,uVar2);
      }
      else {
        uVar2 = FUN_00156600(uVar2,0);
        uVar3 = FUN_00155e20(uVar2,0x4ca9392f60e38816);
        uVar3 = FUN_00154488(uVar3,0xd1cc8efe0e732856);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00154488(uVar3,0xfa72a034ffdcfd8e);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00156600(uVar3,0xa591e104475ad416);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00156600(uVar3,0x2c02f515207829eb);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00154488(uVar3,0x445d9efd0a6ae323);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00154488(uVar3,0xd9df0885bdf5d027);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00156600(uVar3,0xe2978364f8680ffd);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00154488(uVar3,0x74ec2f43f854f8d);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00156600(uVar3,0xb37fc6d7819731bf);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar3 = FUN_00154488(uVar3,0x8531b4d63ff4cd91);
        uVar3 = FUN_00155e20(uVar3,uVar2);
        uVar4 = FUN_00156600(uVar2,0x55719a2c01a7f28f);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00156600(uVar4,0xb06411613ef1eb2d);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00154488(uVar4,0x87ee44920ef8d916);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00154488(uVar4,0x35df08464be0d39);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00156600(uVar4,0x31f15939463a883c);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00156600(uVar4,0x274712c2afc3bd9a);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00154488(uVar4,0xeaa8d20ede402e22);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00156600(uVar4,0x4e3e36867ff032a0);
        uVar4 = FUN_00155e20(uVar4,uVar2);
        uVar4 = FUN_00154488(uVar4,0xc6424a51cbe70153);
        uVar2 = FUN_00155e20(uVar4,uVar2);
        uVar2 = FUN_00156600(uVar2,0x7a0320d15d0a56e1);
        uVar2 = FUN_001550b0(uVar3,uVar2);
        if (lVar8 < 0) {
          auVar7 = FUN_00156600(0xffd1c6ee9533a450,uVar2);
        }
        else {
          auVar7 = FUN_00154488(uVar2,0x92f853c5fc6bad0);
        }
      }
    }
    else if (uVar1 < 0x3ffe4000) {
      uVar2 = FUN_00156600(uVar2,0);
      uVar3 = FUN_00155e20(uVar2,0x41d41bc15fcb9856);
      uVar3 = FUN_00154488(uVar3,0xf2752bf406863e30);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00154488(uVar3,0x389fb0253698cf5a);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00156600(uVar3,0x1a13edcfb97b3203);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00156600(uVar3,0x299a34331dcc4511);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00154488(uVar3,0x853d735e3bc4a8cc);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00154488(uVar3,0xd35b7c8647edd725);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00156600(uVar3,0x4bda0c99f6066fbf);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00154488(uVar3,0x76dadba201fcd33f);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00156600(uVar3,0x687839b391b0ae90);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar3 = FUN_00154488(uVar3,0x583dd4f9225e8685);
      uVar3 = FUN_00155e20(uVar3,uVar2);
      uVar4 = FUN_00156600(uVar2,0xd136ee99694d0f8e);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00156600(uVar4,0x73ad8910b799d48);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00154488(uVar4,0x8134ef2017cb070);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00154488(uVar4,0x334602e6cb96b64);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00156600(uVar4,0xa2183f3454cffa70);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00156600(uVar4,0x74e83b6f2f483d96);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00154488(uVar4,0x45bca61d9d3f5949);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00156600(uVar4,0x57370238f7f44296);
      uVar4 = FUN_00155e20(uVar4,uVar2);
      uVar4 = FUN_00154488(uVar4,0x9d6e40935a324203);
      uVar2 = FUN_00155e20(uVar4,uVar2);
      uVar2 = FUN_00156600(uVar2,0xc082d558121a186e);
      uVar2 = FUN_001550b0(uVar3,uVar2);
      if (-1 < lVar8) {
        auVar7 = FUN_00154488(uVar2,0x38b0f59f8ff47e35);
        return auVar7;
      }
      auVar7 = FUN_00156600(0xf63d4c24e119e22b,uVar2);
    }
    else {
      uVar2 = FUN_00156600(0,uVar2);
      uVar2 = FUN_00155e20(uVar2,0);
      uVar3 = __sqrtl_finite();
      uVar4 = FUN_00156600(uVar3,0);
      uVar6 = FUN_00155e20(0,0);
      uVar6 = FUN_00156600(uVar2,uVar6);
      uVar5 = FUN_00154488(0,0);
      uVar5 = FUN_00155e20(uVar5,uVar4);
      uVar6 = FUN_00156600(uVar6,uVar5);
      uVar4 = FUN_00155e20(uVar4);
      uVar4 = FUN_00156600(uVar6,uVar4);
      uVar6 = FUN_00155e20(uVar2,0xe3a34ae2b27e8f86);
      uVar6 = FUN_00156600(uVar6,0x2b447257ac7296bd);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00154488(uVar6,0xaabafea6fbda3dab);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00156600(uVar6,0x87bd0cacf1f97802);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00154488(uVar6,0xf1e1a742393f527f);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00156600(uVar6,0x9f0a1ae1e717be4b);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00154488(uVar6,0xf7a988cfff306ce5);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00156600(uVar6,0xe4f866c4b33d59d4);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00154488(uVar6,0x4f4b8ba62a7a5120);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00156600(uVar6,0xcdef35cedbc48dbe);
      uVar6 = FUN_00155e20(uVar6,uVar2);
      uVar6 = FUN_00155e20(uVar6,uVar3);
      uVar5 = FUN_00156600(uVar2,0x4713a586009129ca);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00154488(uVar5,0xb973cc9e139bf2de);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00156600(uVar5,0x9575eedaa7c3a427);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00154488(uVar5,0x88c5706efa776d64);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00156600(uVar5,0xa8cb9f83328cd351);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00154488(uVar5,0x72562d04255aa3e8);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00156600(uVar5,0x575c7bd2e2a2cc29);
      uVar5 = FUN_00155e20(uVar5,uVar2);
      uVar5 = FUN_00154488(uVar5,0x44d8d7ad4730bc97);
      uVar2 = FUN_00155e20(uVar5,uVar2);
      uVar2 = FUN_00156600(uVar2,0x1a73685b24d3654b);
      uVar2 = FUN_001550b0(uVar6,uVar2);
      uVar6 = FUN_00154488(uVar3,uVar3);
      uVar4 = FUN_001550b0(uVar4,uVar6);
      uVar2 = FUN_00154488(uVar2,uVar4);
      uVar2 = FUN_00154488(uVar2,uVar3);
      if (lVar8 < 0) {
        uVar2 = FUN_00156600(0xa67cc74020bbea64,uVar2);
        uVar2 = FUN_00154488(uVar2,0x8469898cc51701b8);
      }
      auVar7 = FUN_00154488(uVar2,uVar2);
    }
  }
  else {
    if ((uVar1 == 0x3fff0000) && ((param_1._8_4_ == 0 && param_1._4_4_ == 0) && param_1._0_4_ == 0))
    {
      if (lVar8 < 0) {
        auVar7 = FUN_00154488(0x8469898cc51701b8,0xa67cc74020bbea64);
        return auVar7;
      }
      return ZEXT816(0);
    }
    uVar2 = FUN_00156600(uVar2);
    auVar7 = FUN_001550b0(uVar2,uVar2);
  }
  return auVar7;
}

