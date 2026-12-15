// 功能：功能未能确认；可见对 erfl、__expl_finite 的调用。
// rea decompile_all
// name: erfcl
// address: 0x11b0a0
// body: available
// range: 0x11b0a0-0x11c353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] erfcl(undefined1 param_1 [16])

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar12;
  undefined1 auVar11 [16];
  undefined8 local_30;
  undefined8 local_20;
  
  uVar12 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  uVar1 = param_1._12_4_ & 0x7fffffff;
  if (0x7ffeffff < uVar1) {
    uVar6 = FUN_00157448((param_1._12_4_ >> 0x1f) << 1);
    uVar10 = FUN_001550b0(0,uVar10);
    auVar11 = FUN_00154488(uVar6,uVar10);
    return auVar11;
  }
  if (uVar1 < 0x3ffd0000) {
    if (0x3f8cffff < uVar1) {
      uVar10 = erfl();
    }
    auVar11 = FUN_00156600(0,uVar10);
    return auVar11;
  }
  if (0x3fff3fff < uVar1) {
    if (0x4005abff < uVar1) {
      if (-1 < (long)uVar12) {
        puVar3 = PTR_001aef80;
        lVar2 = tpidr_el0;
        *(undefined4 *)(puVar3 + lVar2) = 0x22;
        auVar11 = FUN_00155e20(0x6f61c65c8726b012);
        return auVar11;
      }
LAB_0011b548:
      auVar11 = FUN_00156600(0,0x6f61c65c8726b012);
      return auVar11;
    }
    if ((long)uVar12 < 0 && 0x40021fff < uVar1) goto LAB_0011b548;
    uVar6 = FUN_00155e20(uVar10,uVar10);
    uVar6 = FUN_001550b0(0,uVar6);
    FUN_001550b0(0,uVar10);
    iVar4 = FUN_001572d0();
    if (iVar4 == 4) {
      puVar5 = (undefined8 *)&UNK_00165fd0;
      uVar8 = 0xaa25fd5aaf9c42b7;
      uVar7 = 0x69075bea91eca3f1;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar6,uVar7);
        uVar7 = FUN_00154488(uVar7,uVar8);
        if (puVar5 == (undefined8 *)&UNK_00165f30) break;
        uVar8 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_00166070;
      uVar8 = FUN_00154488(uVar6,0x5a3746955fba7527);
      local_30 = 0xfb361a556efe890b;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar8 = FUN_00155e20(uVar6,uVar8);
        uVar8 = FUN_00154488(uVar8,local_30);
        if (puVar5 == (undefined8 *)&UNK_00165fe0) break;
        local_30 = *puVar5;
      }
      goto LAB_0011b448;
    }
    if (iVar4 < 5) {
      if (iVar4 == 2) {
        uVar7 = 0x6f211b45ab7d28b1;
        puVar5 = (undefined8 *)&UNK_00165d10;
        local_20 = 0x6e52eb9711ddbd3a;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00154488(uVar7,local_20);
          if (puVar5 == (undefined8 *)&UNK_00165c60) break;
          local_20 = *puVar5;
        }
        puVar5 = (undefined8 *)&UNK_00165dc0;
        uVar8 = FUN_00154488(uVar6,0x9c1c3be3a4071c4b);
        uVar9 = 0x15feb77d16bbf4c9;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar8 = FUN_00155e20(uVar6,uVar8);
          uVar8 = FUN_00154488(uVar8,uVar9);
          if (puVar5 == (undefined8 *)&UNK_00165d20) break;
          uVar9 = *puVar5;
        }
        goto LAB_0011b448;
      }
      if (2 < iVar4) {
        puVar5 = (undefined8 *)&UNK_00165e70;
        uVar8 = 0x9a3f7f34410e4aa5;
        uVar7 = 0x554eb23b834d0fca;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00154488(uVar7,uVar8);
          if (puVar5 == (undefined8 *)&UNK_00165dd0) break;
          uVar8 = *puVar5;
        }
        puVar5 = (undefined8 *)&UNK_00165f20;
        uVar8 = FUN_00156600(uVar6,0xbda32af9136da380);
        uVar9 = 0xb2580f020c6b4eb0;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar8 = FUN_00155e20(uVar6,uVar8);
          uVar8 = FUN_00154488(uVar8,uVar9);
          if (puVar5 == (undefined8 *)&UNK_00165e80) break;
          uVar9 = *puVar5;
        }
        goto LAB_0011b448;
      }
      if (iVar4 == 1) {
        uVar7 = 0xa98d7cb6fb173c0d;
        puVar5 = (undefined8 *)&UNK_00165ba0;
        local_20 = 0x3008683bf8c8f143;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00154488(uVar7,local_20);
          if (puVar5 == (undefined8 *)&UNK_00165af0) break;
          local_20 = *puVar5;
        }
        puVar5 = (undefined8 *)&UNK_00165c50;
        uVar8 = FUN_00154488(uVar6,0x98430be756bb00f2);
        uVar9 = 0x46f909b188a574fa;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar8 = FUN_00155e20(uVar6,uVar8);
          uVar8 = FUN_00154488(uVar8,uVar9);
          if (puVar5 == (undefined8 *)&UNK_00165bb0) break;
          uVar9 = *puVar5;
        }
        goto LAB_0011b448;
      }
    }
    else {
      if (iVar4 == 6) {
        puVar5 = (undefined8 *)&UNK_00166250;
        uVar7 = 0xdb61977a5ab6d9f3;
        local_20 = 0xacffd6d247adb770;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00154488(uVar7,local_20);
          if (puVar5 == (undefined8 *)&UNK_001661c0) break;
          local_20 = *puVar5;
        }
        puVar5 = (undefined8 *)&UNK_001662f0;
        uVar8 = FUN_00156600(uVar6,0xbcc16def2a1a8410);
        local_30 = 0x972b43c8cc9b1014;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar8 = FUN_00155e20(uVar6,uVar8);
          uVar8 = FUN_00154488(uVar8,local_30);
          if (puVar5 == (undefined8 *)&UNK_00166260) break;
          local_30 = *puVar5;
        }
        goto LAB_0011b448;
      }
      if (iVar4 < 6) {
        uVar7 = 0xe329dd0d015f498d;
        puVar5 = (undefined8 *)&UNK_00166110;
        local_20 = 0x185e05c38a35ff92;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00154488(uVar7,local_20);
          if (puVar5 == (undefined8 *)&UNK_00166080) break;
          local_20 = *puVar5;
        }
        puVar5 = (undefined8 *)&UNK_001661b0;
        uVar8 = FUN_00156600(uVar6,0x10c28b1469f2ef04);
        local_30 = 0xb220e4910c63c7d8;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar8 = FUN_00155e20(uVar6,uVar8);
          uVar8 = FUN_00154488(uVar8,local_30);
          if (puVar5 == (undefined8 *)&UNK_00166120) break;
          local_30 = *puVar5;
        }
        goto LAB_0011b448;
      }
      if (iVar4 == 7) {
        uVar7 = 0xb312aa212313c441;
        puVar5 = (undefined8 *)&UNK_00166390;
        local_20 = 0x39c74dc8f87554f4;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00154488(uVar7,local_20);
          if (puVar5 == (undefined8 *)&UNK_00166300) break;
          local_20 = *puVar5;
        }
        puVar5 = (undefined8 *)&UNK_00166420;
        uVar8 = FUN_00154488(uVar6,0x3d25e5d9156c9daf);
        local_30 = 0x5570f2e907da142b;
        while( true ) {
          puVar5 = puVar5 + -2;
          uVar8 = FUN_00155e20(uVar6,uVar8);
          uVar8 = FUN_00154488(uVar8,local_30);
          if (puVar5 == (undefined8 *)&UNK_001663a0) break;
          local_30 = *puVar5;
        }
        goto LAB_0011b448;
      }
    }
    uVar7 = 0xf89e8f11aa42620c;
    puVar5 = (undefined8 *)&UNK_00165a50;
    local_20 = 0xc9446494b7ec911c;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar7 = FUN_00155e20(uVar6,uVar7);
      uVar7 = FUN_00154488(uVar7,local_20);
      if (puVar5 == (undefined8 *)&UNK_001659c0) break;
      local_20 = *puVar5;
    }
    puVar5 = (undefined8 *)&UNK_00165ae0;
    uVar8 = FUN_00154488(uVar6,0xdfd4ac87a7218d7b);
    local_30 = 0x8cbd4d164c898920;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar8 = FUN_00155e20(uVar6,uVar8);
      uVar8 = FUN_00154488(uVar8,local_30);
      if (puVar5 == (undefined8 *)&UNK_00165a60) break;
      local_30 = *puVar5;
    }
LAB_0011b448:
    uVar6 = FUN_001550b0(uVar7,uVar8);
    uVar1 = param_1._4_4_ & 0xfe000000;
    lVar2 = (ulong)uVar1 << 0x20;
    uVar7 = FUN_00155e20(lVar2,lVar2,uVar1,(uVar12 & 0x7fffffffffffffff) + 0x8000000000000000);
    FUN_00156600(uVar7,0);
    uVar7 = __expl_finite();
    uVar8 = FUN_00156600(lVar2,uVar10);
    uVar9 = FUN_00154488(uVar10,lVar2);
    uVar8 = FUN_00155e20(uVar8,uVar9);
    FUN_00154488(uVar8,uVar6);
    uVar6 = __expl_finite();
    uVar6 = FUN_00155e20(uVar7,uVar6);
    if ((long)uVar12 < 0) {
      uVar10 = FUN_001550b0(uVar6,uVar10);
      auVar11 = FUN_00156600(0,uVar10);
      return auVar11;
    }
    auVar11 = FUN_001550b0(uVar6,uVar10);
    iVar4 = FUN_00155a80(auVar11._0_8_,0);
    if (iVar4 == 0) {
      puVar3 = PTR_001aef80;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x22;
      return auVar11;
    }
    return auVar11;
  }
  FUN_00155e20(uVar10,0);
  iVar4 = FUN_001572d0();
  if (iVar4 == 5) {
    puVar5 = (undefined8 *)&UNK_001654f0;
    uVar10 = FUN_00156600(uVar10,0);
    local_20 = 0xacfe639e8faaf02e;
    uVar6 = 0xc8dab119301c6c59;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar6 = FUN_00155e20(uVar10,uVar6);
      uVar6 = FUN_00154488(uVar6,local_20);
      if (puVar5 == (undefined8 *)&UNK_00165470) break;
      local_20 = *puVar5;
    }
    puVar5 = (undefined8 *)&UNK_00165570;
    uVar6 = FUN_00155e20(uVar10,uVar6);
    uVar7 = FUN_00154488(uVar10,0x4bce24babab9c6ad);
    local_20 = 0xc2ba58f688f791a5;
    while( true ) {
      puVar5 = puVar5 + -2;
      uVar7 = FUN_00155e20(uVar10,uVar7);
      uVar7 = FUN_00154488(uVar7,local_20);
      if (puVar5 == (undefined8 *)&UNK_00165500) break;
      local_20 = *puVar5;
    }
    uVar10 = FUN_001550b0(uVar6,uVar7);
    uVar10 = FUN_00154488(uVar10,0x7d3dbf7dc2b61696);
    auVar11 = FUN_00154488(uVar10,0);
    goto LAB_0011b288;
  }
  if (iVar4 < 6) {
    if (iVar4 == 3) {
      puVar5 = (undefined8 *)&UNK_001652d0;
      uVar10 = FUN_00156600(uVar10,0);
      local_20 = 0x630fe6fd188319e2;
      uVar6 = 0x9585d8041f667b29;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar6 = FUN_00155e20(uVar10,uVar6);
        uVar6 = FUN_00154488(uVar6,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165250) break;
        local_20 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_00165350;
      uVar6 = FUN_00155e20(uVar10,uVar6);
      uVar7 = FUN_00154488(uVar10,0xecd22b05964d6c18);
      local_20 = 0x172ae9cdfbc57547;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar10,uVar7);
        uVar7 = FUN_00154488(uVar7,local_20);
        if (puVar5 == (undefined8 *)&UNK_001652e0) break;
        local_20 = *puVar5;
      }
      uVar10 = FUN_001550b0(uVar6,uVar7);
      uVar10 = FUN_00154488(uVar10,0xe38043a2987a18ca);
      auVar11 = FUN_00154488(uVar10,0);
      goto LAB_0011b288;
    }
    if (3 < iVar4) {
      puVar5 = (undefined8 *)&UNK_001653e0;
      uVar10 = FUN_00156600(uVar10,0);
      local_20 = 0xb5efbf1e1fe66456;
      uVar6 = 0x948db5e0d6c6f39b;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar6 = FUN_00155e20(uVar10,uVar6);
        uVar6 = FUN_00154488(uVar6,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165360) break;
        local_20 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_00165460;
      uVar6 = FUN_00155e20(uVar10,uVar6);
      uVar7 = FUN_00154488(uVar10,0x8856467d60fb346d);
      local_20 = 0x219ea259d8388461;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar10,uVar7);
        uVar7 = FUN_00154488(uVar7,local_20);
        if (puVar5 == (undefined8 *)&UNK_001653f0) break;
        local_20 = *puVar5;
      }
      uVar10 = FUN_001550b0(uVar6,uVar7);
      uVar10 = FUN_00154488(uVar10,0xfec1cb9cbb0ad67c);
      auVar11 = FUN_00154488(uVar10,0);
      goto LAB_0011b288;
    }
    if (iVar4 == 2) {
      puVar5 = (undefined8 *)&UNK_001651c0;
      uVar10 = FUN_00156600(uVar10,0);
      uVar6 = 0x6d67a88e7c4328b9;
      local_20 = 0x100033fa7c5a44fd;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar6 = FUN_00155e20(uVar6,uVar10);
        uVar6 = FUN_00154488(uVar6,local_20);
        if (puVar5 == (undefined8 *)&DAT_00165140) break;
        local_20 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_00165240;
      uVar6 = FUN_00155e20(uVar6,uVar10);
      uVar7 = FUN_00154488(uVar10,0x5775748a8715387c);
      local_20 = 0x84597aa2864610f4;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar7,uVar10);
        uVar7 = FUN_00154488(uVar7,local_20);
        if (puVar5 == (undefined8 *)&UNK_001651d0) break;
        local_20 = *puVar5;
      }
      uVar10 = FUN_001550b0(uVar6,uVar7);
      uVar10 = FUN_00154488(uVar10,0xd243f482e567e952);
      auVar11 = FUN_00154488(uVar10,0);
      goto LAB_0011b288;
    }
  }
  else {
    if (iVar4 == 7) {
      puVar5 = (undefined8 *)&UNK_00165710;
      uVar10 = FUN_00156600(uVar10,0);
      local_20 = 0x9868428318d7e95c;
      uVar6 = 0xa72347871e15cc7;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar6 = FUN_00155e20(uVar10,uVar6);
        uVar6 = FUN_00154488(uVar6,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165690) break;
        local_20 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_00165790;
      uVar6 = FUN_00155e20(uVar10,uVar6);
      uVar7 = FUN_00154488(uVar10,0x3e48aec5f2152a52);
      local_20 = 0x24611f1a532270e3;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar10,uVar7);
        uVar7 = FUN_00154488(uVar7,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165720) break;
        local_20 = *puVar5;
      }
      uVar10 = FUN_001550b0(uVar6,uVar7);
      uVar10 = FUN_00154488(uVar10,0x44b74d4be2c4962a);
      auVar11 = FUN_00154488(uVar10,0);
      goto LAB_0011b288;
    }
    if (iVar4 < 7) {
      puVar5 = (undefined8 *)&UNK_00165600;
      uVar10 = FUN_00156600(uVar10,0);
      local_20 = 0x3368471af3669bde;
      uVar6 = 0x2954ff7c0743ed5a;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar6 = FUN_00155e20(uVar10,uVar6);
        uVar6 = FUN_00154488(uVar6,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165580) break;
        local_20 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_00165680;
      uVar6 = FUN_00155e20(uVar10,uVar6);
      uVar7 = FUN_00154488(uVar10,0xd5242259b38de554);
      local_20 = 0x2c2daf53aae586ff;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar10,uVar7);
        uVar7 = FUN_00154488(uVar7,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165610) break;
        local_20 = *puVar5;
      }
      uVar10 = FUN_001550b0(uVar6,uVar7);
      uVar10 = FUN_00154488(uVar10,0xf3434d0eeab2623b);
      auVar11 = FUN_00154488(uVar10,0);
      goto LAB_0011b288;
    }
    if (iVar4 == 8) {
      puVar5 = (undefined8 *)&UNK_00165820;
      uVar10 = FUN_00156600(uVar10,0);
      local_20 = 0x2dfdcbe10922a51;
      uVar6 = 0x8d1077cdf57071;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar6 = FUN_00155e20(uVar10,uVar6);
        uVar6 = FUN_00154488(uVar6,local_20);
        if (puVar5 == (undefined8 *)&UNK_001657a0) break;
        local_20 = *puVar5;
      }
      puVar5 = (undefined8 *)&UNK_001658a0;
      uVar6 = FUN_00155e20(uVar10,uVar6);
      uVar7 = FUN_00154488(uVar10,0x6249cf8b03ba185c);
      local_20 = 0x6a787ffc94078256;
      while( true ) {
        puVar5 = puVar5 + -2;
        uVar7 = FUN_00155e20(uVar10,uVar7);
        uVar7 = FUN_00154488(uVar7,local_20);
        if (puVar5 == (undefined8 *)&UNK_00165830) break;
        local_20 = *puVar5;
      }
      uVar10 = FUN_001550b0(uVar6,uVar7);
      uVar10 = FUN_00154488(uVar10,0xfeef0244f2d90c5a);
      auVar11 = FUN_00154488(uVar10,0);
      goto LAB_0011b288;
    }
  }
  puVar5 = (undefined8 *)&UNK_00165930;
  uVar10 = FUN_00156600(uVar10,0);
  local_20 = 0xe4913390a3d1d962;
  uVar6 = 0xc076e06351fcf02d;
  while( true ) {
    puVar5 = puVar5 + -2;
    uVar6 = FUN_00155e20(uVar10,uVar6);
    uVar6 = FUN_00154488(uVar6,local_20);
    if (puVar5 == (undefined8 *)&UNK_001658b0) break;
    local_20 = *puVar5;
  }
  puVar5 = (undefined8 *)&UNK_001659b0;
  uVar6 = FUN_00155e20(uVar10,uVar6);
  uVar7 = FUN_00154488(uVar10,0xc628aeae6b064260);
  local_20 = 0xf247b85ef299f936;
  while( true ) {
    puVar5 = puVar5 + -2;
    uVar7 = FUN_00155e20(uVar10,uVar7);
    uVar7 = FUN_00154488(uVar7,local_20);
    if (puVar5 == (undefined8 *)&UNK_00165940) break;
    local_20 = *puVar5;
  }
  uVar10 = FUN_001550b0(uVar6,uVar7);
  uVar10 = FUN_00154488(uVar10,0x76d4cba3d049f006);
  auVar11 = FUN_00154488(uVar10,0);
LAB_0011b288:
  if ((long)uVar12 < 0) {
    auVar11 = FUN_00156600(0,auVar11._0_8_);
  }
  return auVar11;
}

