// 功能：功能未能确认；可见对 floorl、logl 的调用。
// rea decompile_all
// name: __lgammal_r_finite
// address: 0x114540
// body: available
// range: 0x114540-0x1167b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __lgammal_r_finite(undefined1 param_1 [16],undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  undefined1 auStack_4 [4];
  
  uVar5 = param_1._0_8_;
  *param_2 = 1;
  iVar1 = FUN_00157200(uVar5,0xffffffffffffffff);
  if ((iVar1 != 0) || (iVar1 = FUN_00155b90(uVar5,0xffffffffffffffff), 0 < iVar1)) {
    uVar6 = uVar5;
LAB_0011477c:
    auVar9 = FUN_00155e20(uVar6,uVar5);
    return auVar9;
  }
  iVar1 = FUN_00155a80(uVar5,0);
  if ((iVar1 == 0) && ((long)param_1._8_8_ < 0)) {
    *param_2 = 0xffffffff;
  }
  iVar1 = FUN_00155cd8(uVar5,0);
  if (iVar1 < 0) {
    iVar1 = FUN_00155cd8(uVar5,0);
    if ((iVar1 < 0) && (iVar1 = FUN_00155b90(uVar5,0), 0 < iVar1)) {
      auVar9 = FUN_00121220(uVar5,param_2);
      return auVar9;
    }
    uVar6 = floorl(uVar5);
    iVar1 = FUN_00155a80(uVar5,uVar6);
    if (iVar1 == 0) {
      uVar5 = FUN_00156600(uVar6);
      local_40 = 0;
      goto LAB_00114af8;
    }
    uVar7 = FUN_00155e20(uVar6,0);
    uVar8 = floorl();
    iVar1 = FUN_00155a80(uVar7,uVar8);
    uVar2 = 1;
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    *param_2 = uVar2;
    iVar1 = FUN_00155b90(uVar5,0);
    if (0 < iVar1) {
LAB_00114f50:
      auVar10 = logl(uVar5);
      auVar9._8_8_ = auVar10._8_8_ ^ 0x8000000000000000;
      auVar9._0_8_ = auVar10._0_8_;
      return auVar9;
    }
    uVar7 = FUN_00156600(uVar5,uVar6,uVar5,param_1._8_8_ ^ 0x8000000000000000);
    iVar1 = FUN_00155b90(uVar7,0);
    if (0 < iVar1) {
      uVar6 = FUN_00154488(uVar6,0);
      uVar7 = FUN_00154488(uVar6,uVar5);
    }
    FUN_00155e20(uVar7,0x8469898cc51701b8);
    uVar6 = sinl();
    uVar6 = FUN_00155e20(uVar5,uVar6);
    uVar5 = __lgammal_r_finite(uVar5,auStack_4);
    FUN_001550b0(0x8469898cc51701b8,uVar6);
    uVar6 = logl();
    goto LAB_00114920;
  }
  iVar1 = FUN_00155cd8(uVar5,0);
  if (-1 < iVar1) {
    iVar1 = FUN_00155b90(uVar5,0xd7ea44ae6d203df6);
    if (iVar1 < 1) {
      iVar1 = FUN_00155b90(uVar5,0);
      if (iVar1 < 1) {
        uVar6 = FUN_00156600(0x4a69297920028832,uVar5);
        uVar7 = logl(uVar5);
        uVar8 = FUN_00156600(uVar5,0);
        uVar7 = FUN_00155e20(uVar8,uVar7);
        auVar9 = FUN_00154488(uVar7,uVar6);
        uVar6 = auVar9._0_8_;
        iVar1 = FUN_00155b90(uVar5,0);
        if (0 < iVar1) {
          return auVar9;
        }
        uVar7 = FUN_00155e20(uVar5,uVar5);
        puVar3 = (undefined8 *)&UNK_001626b0;
        uVar7 = FUN_001550b0(0,uVar7);
        uVar11 = 0x7526f634f3413b6f;
        uVar8 = 0x7ffd38b116472689;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar8 = FUN_00155e20(uVar7,uVar8);
          uVar8 = FUN_00154488(uVar8,uVar11);
          if (puVar3 == (undefined8 *)&UNK_001625f0) break;
          uVar11 = *puVar3;
        }
        uVar5 = FUN_001550b0(uVar8,uVar5);
        goto LAB_00114aa4;
      }
      uVar6 = logl(uVar5);
      uVar6 = FUN_00156600(uVar6,0);
    }
    else {
      uVar5 = FUN_001573c8(*param_2);
      uVar6 = FUN_00155e20(uVar5,0xffffffffffffffff);
      uVar5 = 0xffffffffffffffff;
    }
    goto LAB_0011477c;
  }
  FUN_00154488(uVar5,0);
  floorl();
  iVar1 = FUN_001572d0();
  if (iVar1 == 6) {
    puVar3 = (undefined8 *)&UNK_00161e60;
    uVar5 = FUN_00156600(uVar5,0);
    local_30 = 0xa70a474ced9a0c5b;
    uVar6 = 0xff88aed4ff6bbed8;
    while( true ) {
      puVar3 = puVar3 + -2;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar6 = FUN_00154488(uVar6,local_30);
      if (puVar3 == (undefined8 *)&UNK_00161de0) break;
      local_30 = *puVar3;
    }
    puVar3 = (undefined8 *)&UNK_00161ef0;
    uVar6 = FUN_00155e20(uVar5,uVar6);
    uVar7 = FUN_00156600(uVar5,0xcfda48da463d28c9);
    local_30 = 0xcc7530489c4d8479;
    while( true ) {
      puVar3 = puVar3 + -2;
      uVar7 = FUN_00155e20(uVar5,uVar7);
      uVar7 = FUN_00154488(uVar7,local_30);
      if (puVar3 == (undefined8 *)&UNK_00161e70) break;
      local_30 = *puVar3;
    }
    uVar5 = FUN_001550b0(uVar6,uVar7);
    uVar5 = FUN_00154488(uVar5,0x2789a6630db256f9);
    puVar3 = (undefined8 *)&DAT_00160f10;
    goto LAB_00114750;
  }
  if (6 < iVar1) {
    if (iVar1 == 10) {
      puVar3 = (undefined8 *)&UNK_00162290;
      uVar5 = FUN_00156600(uVar5,0);
      uVar7 = 0xac5d3646d914e3a7;
      uVar6 = 0x1d111385d7c71ad8;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar6 = FUN_00154488(uVar6,uVar7);
        if (puVar3 == (undefined8 *)&UNK_00162220) break;
        uVar7 = *puVar3;
      }
      puVar3 = (undefined8 *)&UNK_00162310;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar7 = FUN_00156600(uVar5,0x33a6a1a8a59a5de9);
      uVar8 = 0xcaa31b6377885dd1;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar7 = FUN_00155e20(uVar5,uVar7);
        uVar7 = FUN_00154488(uVar7,uVar8);
        if (puVar3 == (undefined8 *)&UNK_001622a0) break;
        uVar8 = *puVar3;
      }
      uVar5 = FUN_001550b0(uVar6,uVar7);
      uVar6 = FUN_00154488(uVar5,0xd758b4c2bc0f87b9);
      uVar5 = 0;
    }
    else {
      if (iVar1 < 0xb) {
        if (iVar1 == 8) {
          puVar3 = (undefined8 *)&UNK_00162090;
          uVar5 = FUN_00156600(uVar5,0);
          local_30 = 0xd1c481f76e119cfb;
          uVar6 = 0xfdc7ae9f4106ec00;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar6 = FUN_00155e20(uVar5,uVar6);
            uVar6 = FUN_00154488(uVar6,local_30);
            if (puVar3 == (undefined8 *)&UNK_00162010) break;
            local_30 = *puVar3;
          }
          puVar3 = (undefined8 *)&UNK_00162110;
          uVar6 = FUN_00155e20(uVar5,uVar6);
          uVar7 = FUN_00154488(uVar5,0x2735bf4ef699597a);
          uVar8 = 0x45281ed06858d1cf;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar7 = FUN_00155e20(uVar5,uVar7);
            uVar7 = FUN_00154488(uVar7,uVar8);
            if (puVar3 == (undefined8 *)&UNK_001620a0) break;
            uVar8 = *puVar3;
          }
          uVar5 = FUN_001550b0(uVar6,uVar7);
          uVar5 = FUN_00154488(uVar5,0x8b9c49de8f6fccc6);
          puVar3 = (undefined8 *)&DAT_00160f70;
        }
        else if (iVar1 < 9) {
          puVar3 = (undefined8 *)&UNK_00161f80;
          uVar5 = FUN_00156600(uVar5,0);
          local_30 = 0x383473724dbdcf4e;
          uVar6 = 0xa6e010eee8f7de29;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar6 = FUN_00155e20(uVar5,uVar6);
            uVar6 = FUN_00154488(uVar6,local_30);
            if (puVar3 == (undefined8 *)&UNK_00161f00) break;
            local_30 = *puVar3;
          }
          puVar3 = (undefined8 *)&UNK_00162000;
          uVar6 = FUN_00155e20(uVar5,uVar6);
          uVar7 = FUN_00154488(uVar5,0x1c7cbacb32ed11);
          uVar8 = 0xdf08791985b4b389;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar7 = FUN_00155e20(uVar5,uVar7);
            uVar7 = FUN_00154488(uVar7,uVar8);
            if (puVar3 == (undefined8 *)&UNK_00161f90) break;
            uVar8 = *puVar3;
          }
          uVar5 = FUN_001550b0(uVar6,uVar7);
          uVar5 = FUN_00154488(uVar5,0x9e731c4043380c3a);
          puVar3 = (undefined8 *)&DAT_00160f40;
        }
        else {
          puVar3 = (undefined8 *)&UNK_00162190;
          uVar5 = FUN_00156600(uVar5,0);
          uVar7 = 0x9f01814f04ad625f;
          uVar6 = 0x46faa10e7a2f6dc9;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar6 = FUN_00155e20(uVar5,uVar6);
            uVar6 = FUN_00154488(uVar6,uVar7);
            if (puVar3 == (undefined8 *)&UNK_00162120) break;
            uVar7 = *puVar3;
          }
          puVar3 = (undefined8 *)&UNK_00162210;
          uVar6 = FUN_00155e20(uVar5,uVar6);
          uVar7 = FUN_00156600(uVar5,0x96c17a6c4b36baa1);
          uVar8 = 0x6e46dc977fc4e33b;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar7 = FUN_00155e20(uVar5,uVar7);
            uVar7 = FUN_00154488(uVar7,uVar8);
            if (puVar3 == (undefined8 *)&UNK_001621a0) break;
            uVar8 = *puVar3;
          }
          uVar5 = FUN_001550b0(uVar6,uVar7);
          uVar5 = FUN_00154488(uVar5,0x8de4fedd4e4329c3);
          puVar3 = (undefined8 *)&DAT_00160fa0;
        }
        goto LAB_00114750;
      }
      if (iVar1 == 0xc) {
        puVar3 = (undefined8 *)&UNK_00162480;
        uVar5 = FUN_00156600(uVar5,0);
        uVar7 = 0xea3a217a829bd0ce;
        uVar6 = 0xbaa981ea66b9a222;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar6 = FUN_00155e20(uVar5,uVar6);
          uVar6 = FUN_00154488(uVar6,uVar7);
          if (puVar3 == (undefined8 *)&UNK_00162410) break;
          uVar7 = *puVar3;
        }
        puVar3 = (undefined8 *)&UNK_001624f0;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar7 = FUN_00154488(uVar5,0xb06076f02013af0a);
        local_30 = 0x3cd78534353ccd53;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar7 = FUN_00155e20(uVar5,uVar7);
          uVar7 = FUN_00154488(uVar7,local_30);
          if (puVar3 == (undefined8 *)&UNK_00162490) break;
          local_30 = *puVar3;
        }
        uVar5 = FUN_001550b0(uVar6,uVar7);
        uVar6 = FUN_00154488(uVar5,0x4fd652337cf0729);
        uVar5 = 0;
      }
      else if (iVar1 < 0xc) {
        puVar3 = (undefined8 *)&UNK_00162390;
        uVar5 = FUN_00156600(uVar5,0);
        uVar7 = 0xe2e1562e25412132;
        uVar6 = 0xe2d8303910746bfb;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar6 = FUN_00155e20(uVar5,uVar6);
          uVar6 = FUN_00154488(uVar6,uVar7);
          if (puVar3 == (undefined8 *)&UNK_00162320) break;
          uVar7 = *puVar3;
        }
        puVar3 = (undefined8 *)&UNK_00162400;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar7 = FUN_00154488(uVar5,0xd61d1c3dc891a30d);
        local_30 = 0xb799018927c88c4a;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar7 = FUN_00155e20(uVar5,uVar7);
          uVar7 = FUN_00154488(uVar7,local_30);
          if (puVar3 == (undefined8 *)&UNK_001623a0) break;
          local_30 = *puVar3;
        }
        uVar5 = FUN_001550b0(uVar6,uVar7);
        uVar6 = FUN_00154488(uVar5,0x2a0f661ed2a7d900);
        uVar5 = 0;
      }
      else {
        if (iVar1 != 0xd) goto LAB_00114f94;
        puVar3 = (undefined8 *)&UNK_00162570;
        uVar5 = FUN_00156600(uVar5,0);
        uVar7 = 0x9e660fc56df2603f;
        uVar6 = 0x3ed6547aa897dc05;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar6 = FUN_00155e20(uVar5,uVar6);
          uVar6 = FUN_00154488(uVar6,uVar7);
          if (puVar3 == (undefined8 *)&UNK_00162500) break;
          uVar7 = *puVar3;
        }
        puVar3 = (undefined8 *)&UNK_001625e0;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar7 = FUN_00154488(uVar5,0x679001a50670fd70);
        local_30 = 0x9203d287b3b55312;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar7 = FUN_00155e20(uVar5,uVar7);
          uVar7 = FUN_00154488(uVar7,local_30);
          if (puVar3 == (undefined8 *)&UNK_00162580) break;
          local_30 = *puVar3;
        }
        uVar5 = FUN_001550b0(uVar6,uVar7);
        uVar6 = FUN_00154488(uVar5,0x880a129741b4af95);
        uVar5 = 0;
      }
    }
LAB_00114aa4:
    auVar9 = FUN_00154488(uVar6,uVar5);
    return auVar9;
  }
  if (iVar1 == 2) {
    iVar1 = FUN_00155cd8(uVar5,0);
    if (iVar1 < 0) {
      puVar3 = (undefined8 *)&DAT_001614f0;
      uVar5 = FUN_00156600(uVar5,0);
      local_20 = FUN_00156600(uVar5,0x53910cbc149dc264);
      uVar5 = 0x8d2b39450cac951;
      local_30 = 0xf45501cd740245d1;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar5 = FUN_00155e20(local_20,uVar5);
        uVar5 = FUN_00154488(uVar5,local_30);
        if (puVar3 == (undefined8 *)&UNK_00161470) break;
        local_30 = *puVar3;
      }
      puVar3 = (undefined8 *)&DAT_00161580;
      uVar6 = FUN_00154488(local_20,0xc9d3c40f2e39c4cc);
      local_40 = 0xda8ca3a87a4ec6d0;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar6 = FUN_00155e20(local_20,uVar6);
        uVar6 = FUN_00154488(uVar6,local_40);
        if (puVar3 == (undefined8 *)&UNK_00161500) break;
        local_40 = *puVar3;
      }
      goto LAB_00115864;
    }
    iVar1 = FUN_00155cd8(uVar5,0);
    if (iVar1 < 0) {
      puVar3 = (undefined8 *)&DAT_00161610;
      uVar5 = FUN_00156600(uVar5,0);
      local_30 = 0x47ecb3a7b45f9c69;
      uVar6 = 0xa92b220431d8dfe6;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar6 = FUN_00154488(uVar6,local_30);
        if (puVar3 == (undefined8 *)&UNK_00161590) break;
        local_30 = *puVar3;
      }
      puVar3 = (undefined8 *)&DAT_001616a0;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar7 = FUN_00156600(uVar5,0x6b8ebf18cda63729);
      local_30 = 0x15c9c46ad75bf6e3;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar7 = FUN_00155e20(uVar5,uVar7);
        uVar7 = FUN_00154488(uVar7,local_30);
        if (puVar3 == (undefined8 *)&UNK_00161620) break;
        local_30 = *puVar3;
      }
      uVar5 = FUN_001550b0(uVar6,uVar7);
      uVar6 = FUN_00154488(uVar5,0x7b8c2345039c4f75);
      uVar5 = 0;
      goto LAB_00114920;
    }
    iVar1 = FUN_00155a80(uVar5,0);
    if (iVar1 == 0) goto LAB_00114f94;
    iVar1 = FUN_00155cd8(uVar5,0);
    if (iVar1 < 0) {
      uVar6 = FUN_00156600(uVar5,0);
      uVar5 = 0x9e181b6ea746b514;
      puVar3 = (undefined8 *)&DAT_00161740;
      do {
        uVar5 = FUN_00155e20(uVar6,uVar5);
        puVar4 = puVar3 + -2;
        uVar5 = FUN_00154488(uVar5,*puVar3);
        puVar3 = puVar4;
      } while (puVar4 != (undefined8 *)&UNK_001616b0);
      local_40 = FUN_00155e20(uVar6,uVar5);
      uVar5 = FUN_00156600(uVar6,0x79af2feb38229726);
      puVar3 = (undefined8 *)&DAT_001617e0;
      do {
        uVar5 = FUN_00155e20(uVar6,uVar5);
        puVar4 = puVar3 + -2;
        uVar5 = FUN_00154488(uVar5,*puVar3);
        puVar3 = puVar4;
      } while (puVar4 != (undefined8 *)&UNK_00161750);
      goto LAB_00114af8;
    }
    uVar5 = FUN_00156600(uVar5,0);
    uVar6 = 0x78e640e52facd112;
    puVar3 = (undefined8 *)&DAT_00161990;
    do {
      uVar6 = FUN_00155e20(uVar5,uVar6);
      puVar4 = puVar3 + -2;
      uVar6 = FUN_00154488(uVar6,*puVar3);
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)&UNK_00161910);
    uVar7 = FUN_00155e20(uVar5,uVar6);
    uVar6 = FUN_00156600(uVar5,0xbe6daf2bda7d5a2d);
    puVar3 = (undefined8 *)&DAT_00161a20;
    do {
      uVar6 = FUN_00155e20(uVar5,uVar6);
      puVar4 = puVar3 + -2;
      uVar6 = FUN_00154488(uVar6,*puVar3);
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)&UNK_001619a0);
  }
  else {
    if (iVar1 < 3) {
      if (iVar1 == 0) {
        iVar1 = FUN_00155cd8(uVar5,0);
        if (iVar1 < 0) goto LAB_00114f50;
        iVar1 = FUN_00155cd8(uVar5,0);
        if (iVar1 < 1) {
          puVar3 = (undefined8 *)&UNK_001612b0;
          uVar7 = 0xfd67e0ef5725e599;
          uVar6 = 0xd27f687bc9759e2c;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar6 = FUN_00155e20(uVar5,uVar6);
            uVar6 = FUN_00154488(uVar6,uVar7);
            if (puVar3 == (undefined8 *)&DAT_00161230) break;
            uVar7 = *puVar3;
          }
          puVar3 = (undefined8 *)&UNK_00161330;
          local_30 = FUN_00155e20(uVar5,uVar6);
          uVar7 = FUN_00154488(uVar5,0x1ba159494cd6e982);
          uVar6 = 0x7b980862fcce86d9;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar7 = FUN_00155e20(uVar5,uVar7);
            uVar7 = FUN_00154488(uVar7,uVar6);
            if (puVar3 == (undefined8 *)&UNK_001612c0) break;
            uVar6 = *puVar3;
          }
        }
        else {
          iVar1 = FUN_00155cd8(uVar5,0);
          if (iVar1 < 1) {
            puVar3 = (undefined8 *)&DAT_001613d0;
            uVar6 = FUN_00156600(uVar5,0);
            uVar8 = 0x3c321841c8cdaac3;
            uVar7 = 0x6331e6dd058e423d;
            while( true ) {
              puVar3 = puVar3 + -2;
              uVar7 = FUN_00155e20(uVar6,uVar7);
              uVar7 = FUN_00154488(uVar7,uVar8);
              if (puVar3 == (undefined8 *)&UNK_00161340) break;
              uVar8 = *puVar3;
            }
            puVar3 = (undefined8 *)&DAT_00161460;
            uVar7 = FUN_00155e20(uVar6,uVar7);
            uVar8 = FUN_00154488(uVar6,0x8d03dbdc9be1e93d);
            uVar11 = 0x85926b28a91955dd;
            while( true ) {
              puVar3 = puVar3 + -2;
              uVar8 = FUN_00155e20(uVar6,uVar8);
              uVar8 = FUN_00154488(uVar8,uVar11);
              if (puVar3 == (undefined8 *)&UNK_001613e0) break;
              uVar11 = *puVar3;
            }
            uVar6 = FUN_001550b0(uVar7,uVar8);
            uVar6 = FUN_00154488(uVar6,0x697e711f3b47e5d);
            uVar6 = FUN_00156600(uVar6,0);
            goto LAB_001152e0;
          }
          iVar1 = FUN_00155cd8(uVar5,0);
          if (iVar1 < 1) {
            puVar3 = (undefined8 *)&DAT_001614f0;
            uVar6 = FUN_00156600(uVar5,0);
            uVar6 = FUN_00156600(uVar6,0x53910cbc149dc264);
            uVar8 = 0xf45501cd740245d1;
            uVar7 = 0x8d2b39450cac951;
            while( true ) {
              puVar3 = puVar3 + -2;
              uVar7 = FUN_00155e20(uVar6,uVar7);
              uVar7 = FUN_00154488(uVar7,uVar8);
              if (puVar3 == (undefined8 *)&UNK_00161470) break;
              uVar8 = *puVar3;
            }
            puVar3 = (undefined8 *)&DAT_00161580;
            uVar8 = FUN_00154488(uVar6,0xc9d3c40f2e39c4cc);
            uVar11 = 0xda8ca3a87a4ec6d0;
            while( true ) {
              puVar3 = puVar3 + -2;
              uVar8 = FUN_00155e20(uVar6,uVar8);
              uVar8 = FUN_00154488(uVar8,uVar11);
              if (puVar3 == (undefined8 *)&UNK_00161500) break;
              uVar11 = *puVar3;
            }
            uVar7 = FUN_001550b0(uVar7,uVar8);
            uVar7 = FUN_00155e20(uVar7,uVar6);
            uVar6 = FUN_00155e20(uVar6,uVar7);
            uVar6 = FUN_00154488(uVar6,0x4ae446ad360ac85a);
            uVar6 = FUN_00156600(uVar6,0);
            goto LAB_001152e0;
          }
          iVar1 = FUN_00155cd8(uVar5,0);
          if (iVar1 < 1) {
            uVar6 = FUN_00156600(uVar5,0);
            uVar7 = 0xa92b220431d8dfe6;
            puVar3 = (undefined8 *)&DAT_00161610;
            do {
              uVar7 = FUN_00155e20(uVar6,uVar7);
              puVar4 = puVar3 + -2;
              uVar7 = FUN_00154488(uVar7,*puVar3);
              puVar3 = puVar4;
            } while (puVar4 != (undefined8 *)&UNK_00161590);
            uVar7 = FUN_00155e20(uVar6,uVar7);
            uVar8 = FUN_00156600(uVar6,0x6b8ebf18cda63729);
            puVar3 = (undefined8 *)&DAT_001616a0;
            do {
              uVar8 = FUN_00155e20(uVar6,uVar8);
              puVar4 = puVar3 + -2;
              uVar8 = FUN_00154488(uVar8,*puVar3);
              puVar3 = puVar4;
            } while (puVar4 != (undefined8 *)&UNK_00161620);
            uVar6 = FUN_001550b0(uVar7,uVar8);
            uVar6 = FUN_00154488(uVar6,0x7b8c2345039c4f75);
            uVar6 = FUN_00156600(uVar6,0);
            goto LAB_001152e0;
          }
          uVar6 = FUN_00156600(uVar5,0);
          uVar7 = 0x9e181b6ea746b514;
          puVar3 = (undefined8 *)&DAT_00161740;
          do {
            uVar7 = FUN_00155e20(uVar6,uVar7);
            puVar4 = puVar3 + -2;
            uVar7 = FUN_00154488(uVar7,*puVar3);
            puVar3 = puVar4;
          } while (puVar4 != (undefined8 *)&UNK_001616b0);
          local_30 = FUN_00155e20(uVar6,uVar7);
          uVar7 = FUN_00156600(uVar6,0x79af2feb38229726);
          puVar3 = (undefined8 *)&DAT_001617e0;
          do {
            uVar7 = FUN_00155e20(uVar6,uVar7);
            puVar4 = puVar3 + -2;
            uVar7 = FUN_00154488(uVar7,*puVar3);
            puVar3 = puVar4;
          } while (puVar4 != (undefined8 *)&UNK_00161750);
        }
        uVar6 = FUN_001550b0(local_30,uVar7);
LAB_001152e0:
        uVar5 = logl(uVar5);
        auVar9 = FUN_00156600(uVar6,uVar5);
        return auVar9;
      }
      if (iVar1 != 1) {
LAB_00114f94:
        return ZEXT816(0);
      }
      iVar1 = FUN_00155cd8(uVar5,0);
      if (iVar1 < 0) {
        iVar1 = FUN_00155cd8(uVar5,0);
        if (iVar1 < 1) {
          puVar3 = (undefined8 *)&DAT_001614f0;
          uVar6 = FUN_00156600(uVar5,0);
          uVar6 = FUN_00156600(uVar6,0x53910cbc149dc264);
          uVar7 = 0x8d2b39450cac951;
          local_30 = 0xf45501cd740245d1;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar7 = FUN_00155e20(uVar6,uVar7);
            uVar7 = FUN_00154488(uVar7,local_30);
            if (puVar3 == (undefined8 *)&UNK_00161470) break;
            local_30 = *puVar3;
          }
          puVar3 = (undefined8 *)&DAT_00161580;
          uVar8 = FUN_00154488(uVar6,0xc9d3c40f2e39c4cc);
          local_40 = 0xda8ca3a87a4ec6d0;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar8 = FUN_00155e20(uVar6,uVar8);
            uVar8 = FUN_00154488(uVar8,local_40);
            if (puVar3 == (undefined8 *)&UNK_00161500) break;
            local_40 = *puVar3;
          }
          uVar7 = FUN_001550b0(uVar7,uVar8);
          uVar7 = FUN_00155e20(uVar7,uVar6);
          uVar6 = FUN_00155e20(uVar6,uVar7);
          uVar6 = FUN_00154488(uVar6,0x4ae446ad360ac85a);
          local_20 = FUN_00156600(uVar6,0);
        }
        else {
          puVar3 = (undefined8 *)&DAT_00161610;
          uVar6 = FUN_00156600(uVar5,0);
          local_30 = 0x47ecb3a7b45f9c69;
          uVar7 = 0xa92b220431d8dfe6;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar7 = FUN_00155e20(uVar6,uVar7);
            uVar7 = FUN_00154488(uVar7,local_30);
            if (puVar3 == (undefined8 *)&UNK_00161590) break;
            local_30 = *puVar3;
          }
          puVar3 = (undefined8 *)&DAT_001616a0;
          uVar7 = FUN_00155e20(uVar6,uVar7);
          uVar8 = FUN_00156600(uVar6,0x6b8ebf18cda63729);
          local_30 = 0x15c9c46ad75bf6e3;
          while( true ) {
            puVar3 = puVar3 + -2;
            uVar8 = FUN_00155e20(uVar6,uVar8);
            uVar8 = FUN_00154488(uVar8,local_30);
            if (puVar3 == (undefined8 *)&UNK_00161620) break;
            local_30 = *puVar3;
          }
          uVar6 = FUN_001550b0(uVar7,uVar8);
          uVar6 = FUN_00154488(uVar6,0x7b8c2345039c4f75);
          local_20 = FUN_00156600(uVar6,0);
        }
        uVar5 = logl(uVar5);
        auVar9 = FUN_00156600(local_20,uVar5);
        return auVar9;
      }
      iVar1 = FUN_00155cd8(uVar5,0);
      if (iVar1 < 0) {
        puVar3 = (undefined8 *)&UNK_00161870;
        uVar6 = FUN_00156600(uVar5,0);
        uVar7 = 0x6acfbe887d7c45a4;
        uVar5 = 0x60bb7033bb91bafb;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar5 = FUN_00155e20(uVar6,uVar5);
          uVar5 = FUN_00154488(uVar5,uVar7);
          if (puVar3 == (undefined8 *)&UNK_001617f0) break;
          uVar7 = *puVar3;
        }
        puVar3 = (undefined8 *)&UNK_00161900;
        local_40 = FUN_00155e20(uVar6,uVar5);
        uVar5 = FUN_00156600(uVar6,0x4655bca3e9357d63);
        uVar7 = 0xaa1b3ddcedc986ff;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar5 = FUN_00155e20(uVar6,uVar5);
          uVar5 = FUN_00154488(uVar5,uVar7);
          if (puVar3 == (undefined8 *)&UNK_00161880) break;
          uVar7 = *puVar3;
        }
LAB_00114af8:
        auVar9 = FUN_001550b0(local_40,uVar5);
        return auVar9;
      }
      iVar1 = FUN_00155a80(uVar5,0);
      if (iVar1 == 0) goto LAB_00114f94;
      iVar1 = FUN_00155cd8(uVar5,0);
      if (iVar1 < 1) {
        puVar3 = (undefined8 *)&UNK_001612b0;
        uVar6 = FUN_00156600(uVar5,0);
        uVar7 = 0xfd67e0ef5725e599;
        uVar5 = 0xd27f687bc9759e2c;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar5 = FUN_00155e20(uVar6,uVar5);
          uVar5 = FUN_00154488(uVar5,uVar7);
          if (puVar3 == (undefined8 *)&DAT_00161230) break;
          uVar7 = *puVar3;
        }
        puVar3 = (undefined8 *)&UNK_00161330;
        local_40 = FUN_00155e20(uVar6,uVar5);
        uVar5 = FUN_00154488(uVar6,0x1ba159494cd6e982);
        uVar7 = 0x7b980862fcce86d9;
        while( true ) {
          puVar3 = puVar3 + -2;
          uVar5 = FUN_00155e20(uVar6,uVar5);
          uVar5 = FUN_00154488(uVar5,uVar7);
          if (puVar3 == (undefined8 *)&UNK_001612c0) break;
          uVar7 = *puVar3;
        }
        goto LAB_00114af8;
      }
      iVar1 = FUN_00155cd8(uVar5,0);
      if (iVar1 < 1) {
        uVar5 = FUN_00156600(uVar5,0);
        uVar6 = 0x6331e6dd058e423d;
        puVar3 = (undefined8 *)&DAT_001613d0;
        do {
          uVar6 = FUN_00155e20(uVar5,uVar6);
          puVar4 = puVar3 + -2;
          uVar6 = FUN_00154488(uVar6,*puVar3);
          puVar3 = puVar4;
        } while (puVar4 != (undefined8 *)&UNK_00161340);
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar7 = FUN_00154488(uVar5,0x8d03dbdc9be1e93d);
        puVar3 = (undefined8 *)&DAT_00161460;
        do {
          uVar7 = FUN_00155e20(uVar5,uVar7);
          puVar4 = puVar3 + -2;
          uVar7 = FUN_00154488(uVar7,*puVar3);
          puVar3 = puVar4;
        } while (puVar4 != (undefined8 *)&UNK_001613e0);
        uVar5 = FUN_001550b0(uVar6,uVar7);
        uVar6 = FUN_00154488(uVar5,0x697e711f3b47e5d);
        uVar5 = 0;
        goto LAB_00114920;
      }
      uVar5 = FUN_00156600(uVar5,0);
      local_20 = FUN_00156600(uVar5,0x53910cbc149dc264);
      uVar5 = 0x8d2b39450cac951;
      puVar3 = (undefined8 *)&DAT_001614f0;
      do {
        uVar5 = FUN_00155e20(local_20,uVar5);
        puVar4 = puVar3 + -2;
        uVar5 = FUN_00154488(uVar5,*puVar3);
        puVar3 = puVar4;
      } while (puVar4 != (undefined8 *)&UNK_00161470);
      uVar6 = FUN_00154488(local_20,0xc9d3c40f2e39c4cc);
      puVar3 = (undefined8 *)&DAT_00161580;
      do {
        uVar6 = FUN_00155e20(local_20,uVar6);
        puVar4 = puVar3 + -2;
        uVar6 = FUN_00154488(uVar6,*puVar3);
        puVar3 = puVar4;
      } while (puVar4 != (undefined8 *)&UNK_00161500);
LAB_00115864:
      uVar5 = FUN_001550b0(uVar5,uVar6);
      uVar5 = FUN_00155e20(uVar5,local_20);
      uVar5 = FUN_00155e20(local_20,uVar5);
      uVar6 = FUN_00154488(uVar5,0x4ae446ad360ac85a);
      uVar5 = 0;
LAB_00114920:
      auVar9 = FUN_00156600(uVar6,uVar5);
      return auVar9;
    }
    if (iVar1 == 4) {
      puVar3 = (undefined8 *)&UNK_00161c00;
      uVar5 = FUN_00156600(uVar5,0);
      uVar7 = 0x661bdd0ed97ffcff;
      uVar6 = 0x9491164093abd45c;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar6 = FUN_00154488(uVar6,uVar7);
        if (puVar3 == (undefined8 *)&UNK_00161b70) break;
        uVar7 = *puVar3;
      }
      puVar3 = (undefined8 *)&UNK_00161ca0;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar7 = FUN_00156600(uVar5,0x1e765a8705dcfa31);
      uVar8 = 0x7d14ad832fb91357;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar7 = FUN_00155e20(uVar5,uVar7);
        uVar7 = FUN_00154488(uVar7,uVar8);
        if (puVar3 == (undefined8 *)&UNK_00161c10) break;
        uVar8 = *puVar3;
      }
      uVar5 = FUN_001550b0(uVar6,uVar7);
      uVar5 = FUN_00154488(uVar5,0xdbfa81da125ce6ca);
      puVar3 = (undefined8 *)&DAT_00160eb0;
      goto LAB_00114750;
    }
    if (4 < iVar1) {
      puVar3 = (undefined8 *)&UNK_00161d40;
      uVar5 = FUN_00156600(uVar5,0);
      uVar7 = 0x1d40a82428457c7b;
      uVar6 = 0x21eefedf0202a996;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar6 = FUN_00154488(uVar6,uVar7);
        if (puVar3 == (undefined8 *)&UNK_00161cb0) break;
        uVar7 = *puVar3;
      }
      puVar3 = (undefined8 *)&UNK_00161dd0;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar7 = FUN_00154488(uVar5,0x69df123f07c6db6);
      local_30 = 0xded282a21eaeca28;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar7 = FUN_00155e20(uVar5,uVar7);
        uVar7 = FUN_00154488(uVar7,local_30);
        if (puVar3 == (undefined8 *)&UNK_00161d50) break;
        local_30 = *puVar3;
      }
      uVar5 = FUN_001550b0(uVar6,uVar7);
      uVar5 = FUN_00154488(uVar5,0x389503a2228c187);
      puVar3 = (undefined8 *)&DAT_00160ee0;
      goto LAB_00114750;
    }
    iVar1 = FUN_00155cd8(uVar5,0);
    if (-1 < iVar1) {
      puVar3 = (undefined8 *)&UNK_00161ac0;
      uVar5 = FUN_00156600(uVar5,0);
      uVar7 = 0x9fbdb8cc49b523c0;
      uVar6 = 0xdf1020a303e91521;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar6 = FUN_00155e20(uVar5,uVar6);
        uVar6 = FUN_00154488(uVar6,uVar7);
        if (puVar3 == (undefined8 *)&UNK_00161a30) break;
        uVar7 = *puVar3;
      }
      puVar3 = (undefined8 *)&UNK_00161b60;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar7 = FUN_00156600(uVar5,0x4518192b45ac1396);
      uVar8 = 0xb19752dfdd184f70;
      while( true ) {
        puVar3 = puVar3 + -2;
        uVar7 = FUN_00155e20(uVar5,uVar7);
        uVar7 = FUN_00154488(uVar7,uVar8);
        if (puVar3 == (undefined8 *)&UNK_00161ad0) break;
        uVar8 = *puVar3;
      }
      uVar5 = FUN_001550b0(uVar6,uVar7);
      uVar5 = FUN_00154488(uVar5,0x9e3b39803f2f6af4);
      puVar3 = (undefined8 *)&DAT_00160e80;
      goto LAB_00114750;
    }
    puVar3 = (undefined8 *)&DAT_00161990;
    uVar5 = FUN_00156600(uVar5,0);
    local_30 = 0xcaaf509066e6d6f4;
    uVar6 = 0x78e640e52facd112;
    while( true ) {
      puVar3 = puVar3 + -2;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar6 = FUN_00154488(uVar6,local_30);
      if (puVar3 == (undefined8 *)&UNK_00161910) break;
      local_30 = *puVar3;
    }
    puVar3 = (undefined8 *)&DAT_00161a20;
    uVar7 = FUN_00155e20(uVar5,uVar6);
    uVar6 = FUN_00156600(uVar5,0xbe6daf2bda7d5a2d);
    local_30 = 0x877723c5094bcda9;
    while( true ) {
      puVar3 = puVar3 + -2;
      uVar6 = FUN_00155e20(uVar5,uVar6);
      uVar6 = FUN_00154488(uVar6,local_30);
      if (puVar3 == (undefined8 *)&UNK_001619a0) break;
      local_30 = *puVar3;
    }
  }
  uVar5 = FUN_001550b0(uVar7,uVar6);
  uVar5 = FUN_00154488(uVar5,0x8039b8b47eea6847);
  puVar3 = (undefined8 *)&DAT_00160e50;
LAB_00114750:
  auVar9 = FUN_00154488(uVar5,*puVar3);
  return auVar9;
}

