// 功能：功能未能确认；可见对 sincosl、cosl 的调用。
// rea decompile_all
// name: __j1l_finite
// address: 0x111050
// body: available
// range: 0x111050-0x1123cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __j1l_finite(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_20 [2];
  undefined8 local_10;
  ulong uStack_8;
  
  uVar7 = param_1._0_8_;
  iVar5 = FUN_00157200(uVar7,0xffffffffffffffff);
  if ((iVar5 == 0) && (iVar5 = FUN_00155b90(uVar7,0xffffffffffffffff), iVar5 < 1)) {
    iVar5 = FUN_00155a80(uVar7,0);
    if (iVar5 == 0) {
      return param_1;
    }
    iVar5 = FUN_00155cd8(uVar7,0);
    if (0 < iVar5) {
      iVar5 = FUN_00155cd8(uVar7,0);
      if (iVar5 < 1) {
        uVar8 = FUN_00155e20(uVar7,uVar7);
        puVar6 = (undefined8 *)&UNK_0015f450;
        uVar9 = FUN_00155e20(uVar7,uVar8);
        uVar11 = 0x462a56c5257d6120;
        uVar10 = 0x3bb9467256f888a7;
        while( true ) {
          puVar6 = puVar6 + -2;
          uVar10 = FUN_00155e20(uVar10,uVar8);
          uVar10 = FUN_00154488(uVar10,uVar11);
          if (puVar6 == (undefined8 *)&DAT_0015f3f0) break;
          uVar11 = *puVar6;
        }
        puVar6 = (undefined8 *)&UNK_0015f4c0;
        uVar9 = FUN_00155e20(uVar9,uVar10);
        uVar10 = FUN_00154488(uVar8,0xad9ecbfedf01304c);
        uVar11 = 0xfc9505f2ffad17ab;
        while( true ) {
          puVar6 = puVar6 + -2;
          uVar10 = FUN_00155e20(uVar10,uVar8);
          uVar10 = FUN_00154488(uVar10,uVar11);
          if (puVar6 == (undefined8 *)&UNK_0015f460) break;
          uVar11 = *puVar6;
        }
        uVar8 = FUN_001550b0(uVar9,uVar10);
        uVar9 = FUN_00155e20(uVar7,0);
        auVar12 = FUN_00154488(uVar9,uVar8);
      }
      else {
        auVar12 = sincosl(uVar7,&local_10,local_20);
        uVar9 = local_10;
        uVar8 = local_20[0];
        local_60 = FUN_00156600(local_10,local_20[0],auVar12._0_8_,auVar12._8_8_,
                                uStack_8 ^ 0x8000000000000000);
        local_50 = FUN_00156600(uVar9,uVar8);
        iVar5 = FUN_00155cd8(uVar7,0xffffffffffffffff);
        if (iVar5 < 1) {
          FUN_00154488(uVar7,uVar7);
          uVar8 = cosl();
          uVar9 = FUN_00155e20(local_10,local_20[0]);
          iVar5 = FUN_00155b90(uVar9,0);
          if (iVar5 < 1) {
            local_60 = FUN_001550b0(uVar8,local_50);
          }
          else {
            local_50 = FUN_001550b0(uVar8,local_60);
          }
        }
        iVar5 = FUN_00155b90(uVar7,0);
        if (0 < iVar5) {
          uVar8 = __sqrtl_finite(uVar7);
          uVar9 = FUN_00155e20(local_50,0xd11ae3a914fed7fe);
          auVar12 = FUN_001550b0(uVar9,uVar8);
          iVar5 = FUN_00155cd8(uVar7,0);
          uVar1 = auVar12._8_8_ ^ 0x8000000000000000;
          if (-1 < iVar5) {
            uVar1 = auVar12._8_8_;
          }
          auVar4._8_8_ = uVar1;
          auVar4._0_8_ = auVar12._0_8_;
          return auVar4;
        }
        uVar8 = FUN_001550b0(0,uVar7);
        uVar9 = FUN_00155e20(uVar8,uVar8);
        iVar5 = FUN_00155cd8(uVar8,0);
        if (iVar5 < 1) {
          iVar5 = FUN_00155cd8(uVar8,0);
          if (iVar5 < 1) {
            iVar5 = FUN_00155cd8(uVar8,0);
            if (iVar5 < 1) {
              uVar10 = 0xbdc4e6b1a560fc9;
              puVar6 = (undefined8 *)&UNK_0015f560;
              local_70 = 0x37797df71602f34e;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015f4d0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015f600;
              uVar11 = FUN_00154488(uVar9,0xf505e44d3cdcfbb4);
              local_80 = 0xc541dd58d2e0326f;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015f570) break;
                local_80 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_0015f6b0;
              uVar10 = 0x1e809cdbefef1ed9;
              local_70 = 0xc6cba337474cf934;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015f610) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015f750;
              uVar11 = FUN_00154488(uVar9,0x1f727941c6267272);
              local_80 = 0xeedb67c7a64a0bdb;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015f6c0) break;
                local_80 = *puVar6;
              }
            }
            else {
              uVar10 = 0x3919dd81c21dad77;
              puVar6 = (undefined8 *)&UNK_0015f810;
              local_70 = 0xd359f924fa227053;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015f760) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015f8c0;
              uVar11 = FUN_00154488(uVar9,0x62a857288fa8e83b);
              local_80 = 0x44e74de9b360a658;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015f820) break;
                local_80 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_0015f980;
              uVar10 = 0xf8e78319c7260a69;
              local_70 = 0x83c85a8067a864f0;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015f8d0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015fa40;
              uVar11 = FUN_00154488(uVar9,0x4c85e98dfde4365);
              local_80 = 0xba661bef3c720964;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015f990) break;
                local_80 = *puVar6;
              }
            }
          }
          else {
            iVar5 = FUN_00155cd8(uVar8,0);
            if (iVar5 < 1) {
              uVar10 = 0x71d72f4d758de852;
              puVar6 = (undefined8 *)&UNK_0015faf0;
              local_70 = 0x5587f83b6d055d9c;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015fa50) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015fba0;
              uVar11 = FUN_00154488(uVar9,0xe17a1a45dd0e9dd);
              local_80 = 0xcc222b19ee50c887;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015fb00) break;
                local_80 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_0015fc50;
              uVar10 = 0x63d79a550d58f77e;
              local_70 = 0xc539311d4d2200a8;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015fbb0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015fd00;
              uVar11 = FUN_00154488(uVar9,0x9c107be76a252081);
              local_80 = 0xb2c1c97bf091a4d0;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015fc60) break;
                local_80 = *puVar6;
              }
            }
            else {
              uVar10 = 0xc3329cae3b534fc8;
              puVar6 = (undefined8 *)&UNK_0015fdb0;
              local_70 = 0x5e040e7261bbde3b;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015fd10) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015fe50;
              uVar11 = FUN_00154488(uVar9,0x1cf5b37535ff9ab8);
              local_80 = 0x506a636b5ad982d2;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015fdc0) break;
                local_80 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_0015ff00;
              uVar10 = 0x5a795171245f617f;
              local_70 = 0x3811b1e711feba19;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015fe60) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_0015ffa0;
              uVar11 = FUN_00154488(uVar9,0x433a2ab7781e9e8);
              local_80 = 0xf2926b990cac80d8;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_0015ff10) break;
                local_80 = *puVar6;
              }
            }
          }
        }
        else {
          iVar5 = FUN_00155cd8(uVar8,0);
          if (iVar5 < 1) {
            iVar5 = FUN_00155cd8(uVar8,0);
            if (iVar5 < 1) {
              uVar10 = 0xc00b5f77d6d74c6e;
              puVar6 = (undefined8 *)&UNK_00160040;
              local_70 = 0x1906344705b432f8;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_0015ffb0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_001600e0;
              uVar11 = FUN_00154488(uVar9,0xadab26f62957d22);
              local_80 = 0xa8ba925a0f1c72d1;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_00160050) break;
                local_80 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_00160180;
              uVar10 = 0x7618357a72d6204d;
              local_70 = 0x2d75fea11dde95eb;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_001600f0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_00160220;
              uVar11 = FUN_00154488(uVar9,0xd557170d0d6feb02);
              local_80 = 0xb24d34fd397e94c8;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_00160190) break;
                local_80 = *puVar6;
              }
            }
            else {
              uVar10 = 0xb16ba6491a3b11ab;
              puVar6 = (undefined8 *)&UNK_001602c0;
              local_70 = 0xd3e6caad48519a17;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_00160230) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_00160350;
              uVar11 = FUN_00154488(uVar9,0xcc95b2adc0ea0368);
              uVar13 = 0x4271547b725c1a7a;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,uVar13);
                if (puVar6 == (undefined8 *)&UNK_001602d0) break;
                uVar13 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_001603f0;
              uVar10 = 0x3fe02311f4e84e2f;
              local_70 = 0xbeeaf5dc33f5c0d1;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_00160360) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_00160490;
              uVar11 = FUN_00154488(uVar9,0x5ff9e0f8a3c42a13);
              local_80 = 0x7777f4ff5bd7057e;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,local_80);
                if (puVar6 == (undefined8 *)&UNK_00160400) break;
                local_80 = *puVar6;
              }
            }
          }
          else {
            iVar5 = FUN_00155cd8(uVar8,0);
            if (iVar5 < 1) {
              uVar10 = 0x190235edc7c341d0;
              puVar6 = (undefined8 *)&UNK_00160530;
              local_70 = 0xb20982c0acb8dcd0;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_001604a0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_001605c0;
              uVar11 = FUN_00154488(uVar9,0x739b58362e999cd5);
              uVar13 = 0xfa9b95319a9ca8d8;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,uVar13);
                if (puVar6 == (undefined8 *)&UNK_00160540) break;
                uVar13 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_00160660;
              uVar10 = 0xdaf349763f60da96;
              local_70 = 0x986668076b641f14;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_001605d0) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_001606f0;
              uVar11 = FUN_00154488(uVar9,0x43fc769d61f79c4d);
              uVar13 = 0xff0c657666b33137;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,uVar13);
                if (puVar6 == (undefined8 *)&UNK_00160670) break;
                uVar13 = *puVar6;
              }
            }
            else {
              puVar6 = (undefined8 *)&UNK_00160780;
              uVar11 = 0x3b4f9627c9f0dbdf;
              uVar10 = 0xbfe81ac5b54b2a01;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,uVar11);
                if (puVar6 == (undefined8 *)&UNK_00160700) break;
                uVar11 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_00160810;
              uVar11 = FUN_00154488(uVar9,0xbbe1c93b0fe70f78);
              uVar13 = 0x31cbd4f19cfe0bbf;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,uVar13);
                if (puVar6 == (undefined8 *)&UNK_00160790) break;
                uVar13 = *puVar6;
              }
              local_90 = FUN_001550b0(uVar10,uVar11);
              puVar6 = (undefined8 *)&UNK_001608b0;
              uVar10 = 0xfa5ebaae54547039;
              local_70 = 0x9662ce8f8e7cc811;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar10 = FUN_00155e20(uVar9,uVar10);
                uVar10 = FUN_00154488(uVar10,local_70);
                if (puVar6 == (undefined8 *)&UNK_00160820) break;
                local_70 = *puVar6;
              }
              puVar6 = (undefined8 *)&UNK_00160940;
              uVar11 = FUN_00154488(uVar9,0x1960b42a2357da1e);
              uVar13 = 0x2315f982214e0acc;
              while( true ) {
                puVar6 = puVar6 + -2;
                uVar11 = FUN_00155e20(uVar9,uVar11);
                uVar11 = FUN_00154488(uVar11,uVar13);
                if (puVar6 == (undefined8 *)&UNK_001608c0) break;
                uVar13 = *puVar6;
              }
            }
          }
        }
        uVar10 = FUN_001550b0(uVar10,uVar11);
        uVar11 = FUN_00155e20(local_90,uVar9);
        uVar9 = FUN_00155e20(uVar10,uVar9);
        uVar9 = FUN_00155e20(uVar9,uVar8);
        uVar10 = __sqrtl_finite(uVar7);
        uVar11 = FUN_00154488(uVar11,0);
        uVar11 = FUN_00155e20(uVar11,local_50);
        uVar8 = FUN_00155e20(uVar8,0);
        uVar8 = FUN_00154488(uVar8,uVar9);
        uVar8 = FUN_00155e20(uVar8,local_60);
        uVar8 = FUN_00156600(uVar11,uVar8);
        uVar8 = FUN_00155e20(uVar8,0xd11ae3a914fed7fe);
        auVar12 = FUN_001550b0(uVar8,uVar10);
      }
      iVar5 = FUN_00155cd8(uVar7,0);
      uVar1 = auVar12._8_8_ ^ 0x8000000000000000;
      if (-1 < iVar5) {
        uVar1 = auVar12._8_8_;
      }
      auVar12._8_8_ = uVar1;
      return auVar12;
    }
    auVar12 = FUN_00155e20(uVar7,0);
    uVar7 = auVar12._0_8_;
    iVar5 = FUN_00155cd8(uVar7,0);
    if (iVar5 < 0) {
      FUN_00155e20(uVar7,uVar7);
    }
    iVar5 = FUN_00155a80(uVar7,0);
    if (iVar5 == 0) {
      puVar3 = PTR_001aef80;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar2) = 0x22;
    }
  }
  else {
    iVar5 = FUN_00155a80(uVar7,uVar7);
    if (iVar5 != 0) {
      auVar12 = FUN_00154488(uVar7,uVar7);
      return auVar12;
    }
    auVar12 = ZEXT816(0);
  }
  return auVar12;
}

