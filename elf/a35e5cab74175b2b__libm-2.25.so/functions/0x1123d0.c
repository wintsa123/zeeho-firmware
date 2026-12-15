// 功能：功能未能确认；可见对 __logl_finite、__j1l_finite 的调用。
// rea decompile_all
// name: __y1l_finite
// address: 0x1123d0
// body: available
// range: 0x1123d0-0x113797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __y1l_finite(undefined8 param_1)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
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
  
  iVar4 = FUN_00157200(param_1,0xffffffffffffffff);
  if ((iVar4 == 0) && (iVar4 = FUN_00155b90(param_1,0xffffffffffffffff), iVar4 < 1)) {
    iVar4 = FUN_00155cd8(param_1,0);
    if (iVar4 < 1) {
      iVar4 = FUN_00155cd8(param_1,0);
      if (-1 < iVar4) {
        auVar12 = FUN_00156600(param_1,0);
        return auVar12;
      }
      uVar9 = FUN_00155e20(param_1,0);
      auVar12 = FUN_001550b0(0,uVar9);
    }
    else {
      iVar4 = FUN_00155cd8(param_1,0);
      if (iVar4 < 1) {
        auVar12 = FUN_001550b0(0x2a53f84eafa3ea6a,param_1);
        iVar4 = FUN_00157200(auVar12._0_8_,0xffffffffffffffff);
        if ((iVar4 == 0) && (iVar4 = FUN_00155cd8(auVar12._0_8_,0xffffffffffffffff), 0 < iVar4)) {
          puVar3 = PTR_001aef80;
          lVar2 = tpidr_el0;
          *(undefined4 *)(puVar3 + lVar2) = 0x22;
        }
      }
      else {
        uVar5 = FUN_00155cd8(param_1,0);
        if ((int)uVar5 < 1) {
          uVar1 = fpcr;
          if ((uVar1 & 0xc00000) != 0) {
            uVar5 = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
            fpcr = uVar5;
          }
          uVar8 = FUN_00155e20(param_1,param_1,uVar5);
          puVar7 = (undefined8 *)&DAT_001af1d0;
          uVar9 = _DAT_001af1e0;
          do {
            uVar9 = FUN_00155e20(uVar8,uVar9);
            puVar6 = puVar7 + -2;
            uVar9 = FUN_00154488(uVar9,*puVar7);
            puVar7 = puVar6;
          } while (puVar6 != (undefined8 *)&DAT_001af160);
          uVar9 = FUN_00155e20(param_1,uVar9);
          uVar10 = FUN_00154488(uVar8,_DAT_001af260);
          puVar7 = (undefined8 *)&DAT_001af250;
          do {
            uVar10 = FUN_00155e20(uVar10,uVar8);
            puVar6 = puVar7 + -2;
            uVar10 = FUN_00154488(uVar10,*puVar7);
            puVar7 = puVar6;
          } while (puVar6 != (undefined8 *)&DAT_001af1e0);
          uVar9 = FUN_001550b0(uVar9,uVar10);
          uVar8 = FUN_001550b0(0x2a53f84eafa3ea6a,param_1);
          uVar9 = FUN_00154488(uVar8,uVar9);
          uVar8 = __logl_finite(param_1);
          uVar10 = __j1l_finite(param_1);
          uVar8 = FUN_00155e20(uVar8,0x2a53f84eafa3ea6a);
          uVar8 = FUN_00155e20(uVar8,uVar10);
          auVar12 = FUN_00154488(uVar8,uVar9);
          if ((uVar1 & 0xc00000) != 0) {
            fpcr = uVar1;
          }
        }
        else {
          auVar12 = sincosl(param_1,&local_10,local_20);
          uVar8 = local_10;
          uVar9 = local_20[0];
          local_50 = FUN_00156600(local_10,local_20[0],auVar12._0_8_,auVar12._8_8_,
                                  uStack_8 ^ 0x8000000000000000);
          local_60 = FUN_00156600(uVar8,uVar9);
          iVar4 = FUN_00155cd8(param_1,0xffffffffffffffff);
          if (iVar4 < 1) {
            FUN_00154488(param_1,param_1);
            uVar9 = cosl();
            uVar8 = FUN_00155e20(local_10,local_20[0]);
            iVar4 = FUN_00155b90(uVar8,0);
            if (iVar4 < 1) {
              local_50 = FUN_001550b0(uVar9,local_60);
            }
            else {
              local_60 = FUN_001550b0(uVar9,local_50);
            }
          }
          iVar4 = FUN_00155b90(param_1,0);
          if (iVar4 < 1) {
            uVar9 = FUN_001550b0(0,param_1);
            uVar8 = FUN_00155e20(uVar9,uVar9);
            iVar4 = FUN_00155cd8(uVar9,0);
            if (iVar4 < 1) {
              iVar4 = FUN_00155cd8(uVar9,0);
              if (iVar4 < 1) {
                iVar4 = FUN_00155cd8(uVar9,0);
                if (iVar4 < 1) {
                  puVar7 = (undefined8 *)&UNK_0015f560;
                  uVar11 = 0x37797df71602f34e;
                  uVar10 = 0xbdc4e6b1a560fc9;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_0015f4d0) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015f600;
                  uVar11 = FUN_00154488(uVar8,0xf505e44d3cdcfbb4);
                  uVar13 = 0xc541dd58d2e0326f;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_0015f570) break;
                    uVar13 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_0015f6b0;
                  uVar10 = 0x1e809cdbefef1ed9;
                  local_70 = 0xc6cba337474cf934;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015f610) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015f750;
                  uVar11 = FUN_00154488(uVar8,0x1f727941c6267272);
                  uVar13 = 0xeedb67c7a64a0bdb;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_0015f6c0) break;
                    uVar13 = *puVar7;
                  }
                }
                else {
                  uVar10 = 0x3919dd81c21dad77;
                  puVar7 = (undefined8 *)&UNK_0015f810;
                  local_70 = 0xd359f924fa227053;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015f760) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015f8c0;
                  uVar11 = FUN_00154488(uVar8,0x62a857288fa8e83b);
                  local_80 = 0x44e74de9b360a658;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_0015f820) break;
                    local_80 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_0015f980;
                  uVar10 = 0xf8e78319c7260a69;
                  local_70 = 0x83c85a8067a864f0;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015f8d0) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015fa40;
                  uVar11 = FUN_00154488(uVar8,0x4c85e98dfde4365);
                  local_80 = 0xba661bef3c720964;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_0015f990) break;
                    local_80 = *puVar7;
                  }
                }
              }
              else {
                iVar4 = FUN_00155cd8(uVar9,0);
                if (iVar4 < 1) {
                  uVar10 = 0x71d72f4d758de852;
                  puVar7 = (undefined8 *)&UNK_0015faf0;
                  local_70 = 0x5587f83b6d055d9c;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015fa50) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015fba0;
                  uVar11 = FUN_00154488(uVar8,0xe17a1a45dd0e9dd);
                  local_80 = 0xcc222b19ee50c887;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_0015fb00) break;
                    local_80 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_0015fc50;
                  uVar10 = 0x63d79a550d58f77e;
                  local_70 = 0xc539311d4d2200a8;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015fbb0) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015fd00;
                  uVar11 = FUN_00154488(uVar8,0x9c107be76a252081);
                  local_80 = 0xb2c1c97bf091a4d0;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_0015fc60) break;
                    local_80 = *puVar7;
                  }
                }
                else {
                  uVar10 = 0xc3329cae3b534fc8;
                  puVar7 = (undefined8 *)&UNK_0015fdb0;
                  local_70 = 0x5e040e7261bbde3b;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015fd10) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015fe50;
                  uVar11 = FUN_00154488(uVar8,0x1cf5b37535ff9ab8);
                  uVar13 = 0x506a636b5ad982d2;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_0015fdc0) break;
                    uVar13 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_0015ff00;
                  uVar10 = 0x5a795171245f617f;
                  local_70 = 0x3811b1e711feba19;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_0015fe60) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_0015ffa0;
                  uVar11 = FUN_00154488(uVar8,0x433a2ab7781e9e8);
                  uVar13 = 0xf2926b990cac80d8;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_0015ff10) break;
                    uVar13 = *puVar7;
                  }
                }
              }
            }
            else {
              iVar4 = FUN_00155cd8(uVar9,0);
              if (iVar4 < 1) {
                iVar4 = FUN_00155cd8(uVar9,0);
                if (iVar4 < 1) {
                  puVar7 = (undefined8 *)&UNK_00160040;
                  uVar11 = 0x1906344705b432f8;
                  uVar10 = 0xc00b5f77d6d74c6e;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_0015ffb0) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_001600e0;
                  uVar11 = FUN_00154488(uVar8,0xadab26f62957d22);
                  uVar13 = 0xa8ba925a0f1c72d1;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_00160050) break;
                    uVar13 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_00160180;
                  uVar11 = 0x2d75fea11dde95eb;
                  uVar10 = 0x7618357a72d6204d;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_001600f0) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_00160220;
                  uVar11 = FUN_00154488(uVar8,0xd557170d0d6feb02);
                  uVar13 = 0xb24d34fd397e94c8;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_00160190) break;
                    uVar13 = *puVar7;
                  }
                }
                else {
                  puVar7 = (undefined8 *)&UNK_001602c0;
                  uVar11 = 0xd3e6caad48519a17;
                  uVar10 = 0xb16ba6491a3b11ab;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_00160230) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_00160350;
                  uVar11 = FUN_00154488(uVar8,0xcc95b2adc0ea0368);
                  local_80 = 0x4271547b725c1a7a;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_001602d0) break;
                    local_80 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_001603f0;
                  uVar11 = 0xbeeaf5dc33f5c0d1;
                  uVar10 = 0x3fe02311f4e84e2f;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_00160360) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_00160490;
                  uVar11 = FUN_00154488(uVar8,0x5ff9e0f8a3c42a13);
                  uVar13 = 0x7777f4ff5bd7057e;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,uVar13);
                    if (puVar7 == (undefined8 *)&UNK_00160400) break;
                    uVar13 = *puVar7;
                  }
                }
              }
              else {
                iVar4 = FUN_00155cd8(uVar9,0);
                if (iVar4 < 1) {
                  puVar7 = (undefined8 *)&UNK_00160530;
                  uVar11 = 0xb20982c0acb8dcd0;
                  uVar10 = 0x190235edc7c341d0;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_001604a0) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_001605c0;
                  uVar11 = FUN_00154488(uVar8,0x739b58362e999cd5);
                  local_80 = 0xfa9b95319a9ca8d8;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_00160540) break;
                    local_80 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_00160660;
                  uVar11 = 0x986668076b641f14;
                  uVar10 = 0xdaf349763f60da96;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_001605d0) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_001606f0;
                  uVar11 = FUN_00154488(uVar8,0x43fc769d61f79c4d);
                  local_80 = 0xff0c657666b33137;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_00160670) break;
                    local_80 = *puVar7;
                  }
                }
                else {
                  uVar10 = 0xbfe81ac5b54b2a01;
                  puVar7 = (undefined8 *)&UNK_00160780;
                  local_70 = 0x3b4f9627c9f0dbdf;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,local_70);
                    if (puVar7 == (undefined8 *)&UNK_00160700) break;
                    local_70 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_00160810;
                  uVar11 = FUN_00154488(uVar8,0xbbe1c93b0fe70f78);
                  local_80 = 0x31cbd4f19cfe0bbf;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_00160790) break;
                    local_80 = *puVar7;
                  }
                  local_90 = FUN_001550b0(uVar10,uVar11);
                  puVar7 = (undefined8 *)&UNK_001608b0;
                  uVar11 = 0x9662ce8f8e7cc811;
                  uVar10 = 0xfa5ebaae54547039;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar10 = FUN_00155e20(uVar8,uVar10);
                    uVar10 = FUN_00154488(uVar10,uVar11);
                    if (puVar7 == (undefined8 *)&UNK_00160820) break;
                    uVar11 = *puVar7;
                  }
                  puVar7 = (undefined8 *)&UNK_00160940;
                  uVar11 = FUN_00154488(uVar8,0x1960b42a2357da1e);
                  local_80 = 0x2315f982214e0acc;
                  while( true ) {
                    puVar7 = puVar7 + -2;
                    uVar11 = FUN_00155e20(uVar8,uVar11);
                    uVar11 = FUN_00154488(uVar11,local_80);
                    if (puVar7 == (undefined8 *)&UNK_001608c0) break;
                    local_80 = *puVar7;
                  }
                }
              }
            }
            uVar10 = FUN_001550b0(uVar10,uVar11);
            uVar11 = FUN_00155e20(local_90,uVar8);
            uVar8 = FUN_00155e20(uVar10,uVar8);
            uVar8 = FUN_00155e20(uVar8,uVar9);
            uVar10 = __sqrtl_finite(param_1);
            uVar9 = FUN_00155e20(uVar9,0);
            uVar9 = FUN_00154488(uVar9,uVar8);
            uVar9 = FUN_00155e20(uVar9,local_60);
            uVar8 = FUN_00154488(uVar11,0);
            uVar8 = FUN_00155e20(uVar8,local_50);
            uVar9 = FUN_00154488(uVar9,uVar8);
            uVar9 = FUN_00155e20(uVar9,0xd11ae3a914fed7fe);
            auVar12 = FUN_001550b0(uVar9,uVar10);
          }
          else {
            uVar9 = __sqrtl_finite(param_1);
            uVar8 = FUN_00155e20(local_50,0xd11ae3a914fed7fe);
            auVar12 = FUN_001550b0(uVar8,uVar9);
          }
        }
      }
    }
  }
  else {
    iVar4 = FUN_00155a80(param_1,param_1);
    if (iVar4 != 0) {
      auVar12 = FUN_00154488(param_1,param_1);
      return auVar12;
    }
    auVar12 = ZEXT816(0);
  }
  return auVar12;
}

