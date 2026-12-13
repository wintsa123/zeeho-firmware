// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004803f0
// address: 0x4803f0
// body: available
// range: 0x4803f0-0x48077b inclusive
// range: 0x480780-0x480ad3 inclusive
// range: 0x480ad8-0x480aeb inclusive
// range: 0x480af0-0x480afb inclusive
// range: 0x480b00-0x480c8b inclusive
// range: 0x480c90-0x480ebb inclusive
// range: 0x480ec0-0x480edb inclusive
// range: 0x480ee0-0x4813a3 inclusive
// range: 0x4813a8-0x481493 inclusive
// range: 0x481498-0x481743 inclusive
// range: 0x481748-0x481bfb inclusive
// range: 0x481c00-0x4824fb inclusive
// range: 0x482500-0x4827ab inclusive
// range: 0x4827b0-0x482853 inclusive
// range: 0x482858-0x4828fb inclusive
// range: 0x482900-0x482d33 inclusive
// range: 0x482d38-0x482de3 inclusive
// range: 0x482de8-0x482e63 inclusive
// range: 0x482e68-0x483013 inclusive
// range: 0x483018-0x48311b inclusive
// range: 0x483120-0x483213 inclusive
// range: 0x483218-0x483413 inclusive
// range: 0x483418-0x48371b inclusive
// range: 0x483720-0x483893 inclusive
// range: 0x483898-0x483a8b inclusive
// range: 0x483a90-0x483ba3 inclusive
// range: 0x483ba8-0x483d53 inclusive
// range: 0x483d58-0x483e8b inclusive
// range: 0x483e90-0x4840c3 inclusive
// range: 0x4840c8-0x485cbb inclusive
// range: 0x485cc0-0x485d63 inclusive
// range: 0x485d68-0x485e7b inclusive
// range: 0x485e80-0x486043 inclusive
// range: 0x486048-0x48612b inclusive
// range: 0x486130-0x486293 inclusive
// range: 0x486298-0x48635b inclusive
// range: 0x486360-0x48651b inclusive
// range: 0x486520-0x48664b inclusive
// range: 0x486650-0x486ab3 inclusive
// range: 0x486ab8-0x487053 inclusive
// range: 0x487058-0x4871c3 inclusive
// range: 0x4871c8-0x4873eb inclusive
// range: 0x4873f0-0x4874fb inclusive
// range: 0x487500-0x487c4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4837a4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004804a4) */
/* WARNING: Removing unreachable block (ram,0x00480634) */

int FUN_004803f0(uint *param_1,byte *param_2,undefined8 *param_3,uint *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  byte *pbVar39;
  byte *pbVar43;
  long lVar42;
  byte *pbVar41;
  undefined1 *puVar40;
  undefined1 *puVar44;
  byte *pbVar45;
  long lVar47;
  undefined1 *puVar46;
  long lVar51;
  undefined1 *puVar50;
  undefined1 *puVar49;
  undefined1 *puVar48;
  long lVar55;
  undefined1 *puVar54;
  undefined1 *puVar53;
  undefined1 *puVar52;
  long lVar58;
  undefined1 *puVar57;
  undefined1 *puVar56;
  long lVar61;
  undefined1 *puVar60;
  undefined1 *puVar59;
  undefined1 *puVar62;
  long lVar65;
  undefined1 *puVar64;
  undefined1 *puVar63;
  bool bVar66;
  int iVar67;
  int *piVar75;
  undefined8 uVar76;
  byte *pbVar77;
  uint uVar68;
  ulong uVar78;
  int iVar69;
  undefined4 uVar70;
  int iVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  long lVar79;
  undefined1 *puVar80;
  undefined1 *puVar81;
  long lVar82;
  uint uVar83;
  byte *pbVar84;
  undefined8 extraout_x1;
  byte *extraout_x1_00;
  ulong uVar85;
  byte *extraout_x1_01;
  ulong extraout_x1_02;
  byte *extraout_x1_03;
  undefined8 extraout_x1_04;
  byte *extraout_x1_05;
  byte *extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  ulong extraout_x1_09;
  byte *extraout_x1_10;
  byte *extraout_x1_11;
  undefined8 extraout_x1_12;
  byte *extraout_x1_13;
  byte *extraout_x1_14;
  undefined8 extraout_x1_15;
  byte *extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  byte *extraout_x1_20;
  undefined8 extraout_x1_21;
  ulong extraout_x1_22;
  undefined8 extraout_x1_23;
  byte *extraout_x1_24;
  byte *extraout_x1_25;
  byte *extraout_x1_26;
  undefined8 extraout_x1_27;
  byte *extraout_x1_28;
  byte *extraout_x1_29;
  byte *extraout_x1_30;
  byte *extraout_x1_31;
  byte *extraout_x1_32;
  byte *extraout_x1_33;
  ulong extraout_x1_34;
  undefined8 extraout_x1_35;
  byte **ppbVar86;
  byte **extraout_x1_36;
  undefined8 extraout_x1_37;
  undefined8 extraout_x1_38;
  undefined8 extraout_x1_39;
  ulong extraout_x1_40;
  ulong extraout_x1_41;
  ulong uVar87;
  ulong extraout_x1_42;
  ulong extraout_x1_43;
  undefined8 extraout_x1_44;
  ulong extraout_x1_45;
  undefined8 extraout_x1_46;
  ulong extraout_x1_47;
  ulong extraout_x1_48;
  undefined8 extraout_x1_49;
  ulong extraout_x1_50;
  ulong extraout_x1_51;
  ulong extraout_x1_52;
  ulong extraout_x1_53;
  ulong extraout_x1_54;
  undefined8 extraout_x1_55;
  undefined8 extraout_x1_56;
  ulong extraout_x1_57;
  undefined8 extraout_x1_58;
  byte *extraout_x1_59;
  ulong extraout_x1_60;
  undefined8 extraout_x1_61;
  byte *extraout_x1_62;
  byte *extraout_x1_63;
  byte *pbVar88;
  ulong extraout_x1_64;
  ulong extraout_x1_65;
  ulong extraout_x1_66;
  byte *extraout_x1_67;
  undefined8 extraout_x1_68;
  undefined8 extraout_x1_69;
  undefined8 extraout_x1_70;
  undefined8 extraout_x1_71;
  byte *extraout_x1_72;
  ulong extraout_x1_73;
  byte *extraout_x1_74;
  undefined8 extraout_x1_75;
  byte *extraout_x1_76;
  undefined8 extraout_x1_77;
  undefined8 extraout_x1_78;
  ulong extraout_x1_79;
  undefined8 extraout_x1_80;
  ulong extraout_x1_81;
  byte *extraout_x1_82;
  undefined8 extraout_x1_83;
  ulong extraout_x1_84;
  undefined8 extraout_x1_85;
  ulong extraout_x1_86;
  byte bVar89;
  bool bVar90;
  long lVar91;
  long lVar92;
  byte **ppbVar93;
  undefined8 *puVar94;
  byte bVar95;
  undefined8 *puVar96;
  byte **ppbVar97;
  uint uVar98;
  ulong *puVar99;
  byte **ppbVar100;
  byte **ppbVar102;
  byte **ppbVar101;
  byte *pbVar103;
  byte *pbVar104;
  byte *pbVar105;
  byte **ppbVar106;
  byte *pbVar107;
  uint uVar108;
  ulong uVar109;
  ulong uVar110;
  float fVar111;
  double dVar112;
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auStack_360 [128];
  uint local_270;
  ulong local_260;
  long local_258;
  byte *local_240;
  byte *local_230;
  byte **local_228;
  byte *local_218;
  byte *local_200;
  byte **local_1f8;
  uint local_1f0;
  byte *local_1e0;
  uint local_1d0;
  uint local_1c4;
  byte *local_1b8;
  int local_1b0;
  uint local_1ac;
  ulong *local_1a8;
  ulong local_1a0;
  byte *local_198;
  undefined8 local_188;
  byte *local_180;
  undefined8 local_178;
  undefined8 local_170 [2];
  byte *local_160;
  byte *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined1 *local_140;
  uint *puStack_138;
  long local_120 [5];
  int local_f8;
  undefined4 local_f4;
  byte *local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 auStack_26 [17];
  undefined1 auStack_15 [21];
  
  pbVar88 = (byte *)tpidr_el0;
  puVar80 = auStack_360 + 0x80;
  puVar96 = *(undefined8 **)(pbVar88 + (long)(undefined *)0x38);
  ppbVar97 = (byte **)*puVar96;
  local_160 = (byte *)*param_3;
  local_158 = (byte *)param_3[1];
  local_150 = param_3[2];
  local_148 = param_3[3];
  if (param_1[0x30] == 0) {
    param_1[0x30] = 0xffffffff;
  }
  else if (param_1[0x30] != 0xffffffff) {
    return -1;
  }
  if ((*param_1 >> 2 & 1) != 0) {
    pbVar88[0x80] = 9;
    pbVar88[0x81] = 0;
    pbVar88[0x82] = 0;
    pbVar88[0x83] = 0;
    return -1;
  }
  if (param_2 == (byte *)0x0) {
    pbVar88[0x80] = 0x16;
    pbVar88[0x81] = 0;
    pbVar88[0x82] = 0;
    pbVar88[0x83] = 0;
    return -1;
  }
  pbVar1 = *(byte **)(puVar96[1] + 0x40);
  pbVar2 = *(byte **)(puVar96[1] + 0x48);
  if (*pbVar2 == 0) {
    pbVar2 = (byte *)0x0;
  }
  local_140 = &LAB_00429918;
  puStack_138 = param_1;
  pbVar84 = &LAB_00429918;
  if ((*param_1 >> 0xf & 1) == 0) {
    piVar75 = *(int **)(param_1 + 0x22);
    if (pbVar88 + -0x6f0 != *(byte **)(piVar75 + 2)) {
      uVar109 = (ulong)local_d0 >> 0x20;
      local_d0 = (byte *)((ulong)local_d0 & 0xffffffff00000000);
      do {
        iVar69 = *piVar75;
        if (iVar69 != 0) break;
        cVar5 = '\x01';
        bVar66 = (bool)ExclusiveMonitorPass(piVar75,0x10);
        if (bVar66) {
          *piVar75 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar69 != 0) {
        local_d0 = (byte *)CONCAT44((int)uVar109,iVar69);
        FUN_00463408();
      }
      piVar75 = *(int **)(param_1 + 0x22);
      *(byte **)(piVar75 + 2) = pbVar88 + -0x6f0;
    }
    pbVar84 = (byte *)(ulong)(piVar75[1] + 1U);
    piVar75[1] = piVar75[1] + 1U;
  }
  local_1a8 = (ulong *)0x0;
  uVar109 = 0;
  bVar66 = false;
  pbVar107 = (byte *)0x0;
  local_240 = (byte *)0x0;
  local_230 = (byte *)0x0;
  local_218 = (byte *)0x0;
  local_200 = (byte *)0x0;
  local_1f8 = (byte **)0x0;
  local_1d0 = 0;
  local_1b8 = (byte *)0x0;
  local_1b0 = 0;
  local_1ac = 0;
  local_198 = (undefined *)0x80;
  local_188 = 0;
LAB_00480564:
  auVar119._8_8_ = pbVar84;
  auVar119._0_8_ = local_1b8;
  bVar89 = *param_2;
  iVar69 = (int)uVar109;
  if (bVar89 == 0) {
    uVar98 = 0;
    if (bVar66) {
      do {
        if ((int)uVar109 == -1) {
          *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
          uVar85 = 0xfffffffffffffffe;
        }
        else {
          pbVar2 = *(byte **)(param_1 + 2);
          if (pbVar2 < *(byte **)(param_1 + 4)) {
            *(byte **)(param_1 + 2) = pbVar2 + 1;
            uVar109 = (ulong)*pbVar2;
            uVar85 = uVar109 << 1;
          }
          else {
            uVar109 = FUN_004318b0(param_1);
            if ((int)uVar109 == -1) {
              local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
              uVar85 = 0xfffffffffffffffe;
            }
            else {
              uVar85 = -(uVar109 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar109 & 0xffffffff) << 1;
            }
          }
        }
        auVar119._8_2_ = *(ushort *)(puVar96[0xd] + uVar85);
        auVar119._10_6_ = 0;
      } while ((*(ushort *)(puVar96[0xd] + uVar85) >> 0xd & 1) != 0);
      uVar98 = 0;
      if ((int)uVar109 != -1) {
        FUN_00431fb0(param_1,uVar109 & 0xff);
        auVar119._8_8_ = extraout_x1_12;
      }
    }
LAB_00480610:
    uVar109 = auVar119._8_8_;
    local_1b8 = auVar119._0_8_;
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar75 = *(int **)(param_1 + 0x22);
      uVar83 = piVar75[1] - 1;
      uVar109 = (ulong)uVar83;
      piVar75[1] = uVar83;
      if (uVar83 == 0) {
        piVar75[2] = 0;
        piVar75[3] = 0;
        do {
          iVar69 = *piVar75;
          cVar5 = '\x01';
          bVar66 = (bool)ExclusiveMonitorPass(piVar75,0x10);
          if (bVar66) {
            *piVar75 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (1 < iVar69) {
          uVar109 = 0x81;
          CallSupervisor(0);
        }
      }
    }
    if (local_1d0 != 0) {
      FUN_00437fd0(local_1b8,uVar109);
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = *param_4 | uVar98;
    }
    if (local_1b0 != -1) {
      if (local_200 == (byte *)0x0) {
        return local_1b0;
      }
      FUN_00437fd0(*(undefined8 *)local_200);
      local_200[0] = 0;
      local_200[1] = 0;
      local_200[2] = 0;
      local_200[3] = 0;
      local_200[4] = 0;
      local_200[5] = 0;
      local_200[6] = 0;
      local_200[7] = 0;
      return local_1b0;
    }
    while (local_1a8 != (ulong *)0x0) {
      uVar109 = 0;
      puVar99 = local_1a8 + 2;
      if (*local_1a8 == 0) {
        local_1a8 = (ulong *)local_1a8[1];
      }
      else {
        do {
          uVar109 = uVar109 + 1;
          FUN_00437fd0(*(undefined8 *)*puVar99);
          uVar85 = *local_1a8;
          *(undefined8 *)*puVar99 = 0;
          puVar99 = puVar99 + 1;
        } while (uVar109 < uVar85);
        local_1a8 = (ulong *)local_1a8[1];
      }
    }
    return -1;
  }
  if ((char)bVar89 < '\0') {
    uVar76 = FUN_00401240(param_2,pbVar84);
    iVar67 = FUN_0048b898(param_2,uVar76,&local_188);
    if (iVar67 < 1) {
      bVar89 = *param_2;
      pbVar84 = extraout_x1_00;
      goto LAB_00480570;
    }
    if (iVar69 != -1) {
      pbVar77 = param_2;
      do {
        pbVar84 = *(byte **)(param_1 + 2);
        if (pbVar84 < *(byte **)(param_1 + 4)) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar83 = (uint)*pbVar84;
        }
        else {
          uVar83 = FUN_004318b0(param_1);
          if (uVar83 == 0xffffffff) {
            pbVar88 = extraout_x1_01;
            goto LAB_00480848;
          }
        }
        pbVar103 = pbVar77 + 1;
        pbVar84 = (byte *)(ulong)*pbVar77;
        pbVar107 = pbVar107 + 1;
        if (uVar83 != *pbVar77) {
          uVar98 = 2;
          FUN_00431fb0(param_1,(char)uVar83);
          auVar119._8_8_ = extraout_x1_04;
          goto LAB_00480610;
        }
        pbVar77 = pbVar103;
      } while (pbVar103 != param_2 + (ulong)(iVar67 - 1) + 1);
      uVar109 = (ulong)uVar83;
      local_1e0 = param_2 + (ulong)(iVar67 - 1) + 1;
      goto LAB_00480714;
    }
    *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00480848:
    auVar113._8_8_ = pbVar88;
    auVar113._0_8_ = local_1b8;
    auVar119._8_8_ = pbVar88;
    uVar98 = 1;
    if (local_1b0 == 0) {
      local_1b0 = -1;
      auVar119 = auVar113;
    }
    goto LAB_00480610;
  }
LAB_00480570:
  uVar98 = (uint)bVar89;
  local_1e0 = param_2 + 1;
  if (uVar98 != 0x25) {
    if ((*(ushort *)(puVar96[0xd] + (ulong)uVar98 * 2) >> 0xd & 1) != 0) goto LAB_0048071c;
    if (iVar69 == -1) {
      *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00480b48:
      auVar7._8_8_ = pbVar88;
      auVar7._0_8_ = local_1b8;
      auVar119._8_8_ = pbVar88;
      uVar98 = 1;
      if (local_1b0 == 0) {
        local_1b0 = -1;
        auVar119 = auVar7;
      }
    }
    else {
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        auVar114._1_7_ = 0;
        auVar114[0] = *pbVar84;
        auVar114._8_8_ = pbVar84 + 1;
      }
      else {
        auVar114 = FUN_004318b0(param_1);
        if (auVar114._0_4_ == -1) {
          pbVar88 = auVar114._8_8_;
          goto LAB_00480b48;
        }
      }
      pbVar84 = auVar114._8_8_;
      uVar76 = auVar114._0_8_;
      uVar83 = auVar114._0_4_;
      pbVar107 = pbVar107 + 1;
      if (bVar66) {
        while( true ) {
          lVar91 = puVar96[0xd];
          uVar83 = (uint)uVar76;
          uVar4 = *(ushort *)(lVar91 + (long)(int)uVar83 * 2);
          while( true ) {
            pbVar84 = (byte *)(ulong)uVar4;
            if ((uVar4 >> 0xd & 1) == 0) goto LAB_004805ec;
            pbVar84 = *(byte **)(param_1 + 2);
            if (*(byte **)(param_1 + 4) <= pbVar84) break;
            pbVar107 = pbVar107 + 1;
            *(byte **)(param_1 + 2) = pbVar84 + 1;
            uVar83 = (uint)*pbVar84;
            uVar4 = *(ushort *)(lVar91 + (long)(int)(uint)*pbVar84 * 2);
          }
          uVar76 = FUN_004318b0(param_1);
          if ((int)uVar76 == -1) break;
          pbVar107 = pbVar107 + 1;
        }
        auVar6._8_4_ = local_1b0;
        auVar6._0_8_ = local_1b8;
        auVar6._12_4_ = 0;
        auVar119._8_4_ = local_1b0;
        auVar119._12_4_ = 0;
        uVar98 = 1;
        if (local_1b0 == 0) {
          local_1b0 = -1;
          auVar119 = auVar6;
        }
      }
      else {
LAB_004805ec:
        uVar109 = (ulong)uVar98;
        if (uVar83 == uVar98) goto LAB_00480e30;
        uVar98 = 2;
        FUN_00431fb0(param_1,(char)uVar83);
        auVar119._8_8_ = extraout_x1;
      }
    }
    goto LAB_00480610;
  }
  uVar83 = (uint)param_2[1];
  uVar98 = uVar83 - 0x30;
  if (uVar98 < 10) {
    uVar83 = (uint)param_2[2];
    local_1e0 = param_2 + 2;
    if (param_2[2] - 0x30 < 10) {
      do {
        uVar98 = uVar83 + uVar98 * 10 + -0x30;
        local_1e0 = local_1e0 + 1;
        uVar83 = (uint)*local_1e0;
      } while (uVar83 - 0x30 < 10);
    }
    if (uVar83 == 0x24) {
      local_1e0 = local_1e0 + 1;
      uVar83 = (uint)*local_1e0;
      uVar108 = uVar98;
      goto LAB_004808a0;
    }
    local_1f0 = 0;
    uVar108 = 0;
    uVar83 = (uint)*local_1e0;
LAB_0048092c:
    if (uVar98 == 0) {
      uVar98 = 0xffffffff;
    }
  }
  else {
    uVar108 = 0;
LAB_004808a0:
    local_1f0 = 0;
    if ((uVar83 == 0x2a || uVar83 == 0x27) || uVar83 == 0x49) {
      do {
        local_1e0 = local_1e0 + 1;
        if (uVar83 == 0x2a) {
          local_1f0 = local_1f0 | 8;
          uVar83 = (uint)*local_1e0;
        }
        else if (uVar83 == 0x49) {
          local_1f0 = local_1f0 | 0x400;
          uVar83 = (uint)*local_1e0;
        }
        else if (uVar83 == 0x27) {
          uVar98 = local_1f0 | 0x80;
          if (pbVar2 == (byte *)0x0) {
            uVar98 = local_1f0;
          }
          uVar83 = (uint)*local_1e0;
          local_1f0 = uVar98;
        }
        else {
          uVar83 = (uint)*local_1e0;
        }
      } while ((uVar83 == 0x2a || uVar83 == 0x27) || uVar83 == 0x49);
    }
    uVar68 = uVar83 - 0x30;
    if (uVar68 < 10) {
      uVar98 = 0;
      do {
        local_1e0 = local_1e0 + 1;
        uVar83 = (uint)*local_1e0;
        uVar98 = uVar68 + uVar98 * 10;
        uVar68 = uVar83 - 0x30;
      } while (uVar68 < 10);
      goto LAB_0048092c;
    }
    uVar98 = 0xffffffff;
  }
  param_2 = local_1e0 + 1;
  uVar85 = 0x480b24;
  switch(uVar83) {
  case 0x4c:
  case 0x71:
    local_1f0 = local_1f0 | 3;
    uVar83 = (uint)local_1e0[1];
    local_1e0 = param_2;
    break;
  default:
    break;
  case 0x61:
    uVar83 = (uint)local_1e0[1];
    uVar85 = (ulong)(uVar83 & 0xfffffff7);
    if (((uVar83 & 0xfffffff7) == 0x53 || uVar83 == 0x73) && ((param_1[0x1d] >> 4 & 1) == 0)) {
      local_1f0 = local_1f0 | 0x100;
      local_1e0 = param_2;
      break;
    }
    uVar83 = 0x61;
    goto LAB_00480bb4;
  case 0x68:
    uVar83 = (uint)local_1e0[1];
    if (uVar83 == 0x68) {
      local_1f0 = local_1f0 | 0x200;
      uVar83 = (uint)local_1e0[2];
      local_1e0 = local_1e0 + 2;
    }
    else {
      local_1f0 = local_1f0 | 4;
      local_1e0 = param_2;
    }
    break;
  case 0x6a:
  case 0x74:
  case 0x7a:
    local_1f0 = local_1f0 | 1;
    uVar83 = (uint)local_1e0[1];
    local_1e0 = param_2;
    break;
  case 0x6c:
    uVar83 = (uint)local_1e0[1];
    if (uVar83 == 0x6c) {
      local_1f0 = local_1f0 | 3;
      uVar83 = (uint)local_1e0[2];
      local_1e0 = local_1e0 + 2;
    }
    else {
      local_1f0 = local_1f0 | 1;
      local_1e0 = param_2;
    }
    break;
  case 0x6d:
    uVar83 = (uint)local_1e0[1];
    if (uVar83 == 0x6c) {
      uVar85 = (ulong)local_1f0;
      local_1f0 = local_1f0 | 0x2001;
      uVar83 = (uint)local_1e0[2];
      local_1e0 = local_1e0 + 2;
    }
    else {
      local_1f0 = local_1f0 | 0x2000;
      local_1e0 = param_2;
    }
  }
  auVar119._8_8_ = uVar85;
  if (uVar83 == 0) {
    uVar98 = 2;
    goto LAB_00480610;
  }
  param_2 = local_1e0 + 1;
  if (!bVar66) {
    pbVar84 = local_1e0;
    pbVar77 = pbVar107;
    if (uVar83 != 0x5b) {
      if ((uVar83 & 0xffffffdf) != 0x43 && uVar83 != 0x6e) goto LAB_00480bb4;
      pbVar84 = (byte *)0x480f34;
      switch(uVar83) {
      case 0x25:
        if (iVar69 == -1) goto LAB_00483194;
        goto switchD_00480f00_caseD_25;
      default:
        auVar119._8_8_ = 0x480f34;
        uVar98 = 2;
        break;
      case 0x41:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x61:
      case 0x65:
      case 0x66:
      case 0x67:
        if (iVar69 == -1) goto switchD_00480f18_caseD_41;
        goto switchD_00480f00_caseD_41;
      case 0x43:
        goto switchD_00480f30_caseD_43;
      case 0x53:
        goto switchD_00480f30_caseD_53;
      case 0x58:
      case 0x78:
        uVar83 = 0x10;
        goto LAB_00481130;
      case 99:
        goto switchD_00480f30_caseD_63;
      case 100:
        goto switchD_00480f30_caseD_64;
      case 0x69:
        goto switchD_00480f30_caseD_69;
      case 0x6e:
        goto switchD_00480f30_caseD_6e;
      case 0x6f:
        goto switchD_00480f30_caseD_6f;
      case 0x70:
        goto switchD_00480f30_caseD_70;
      case 0x73:
        goto switchD_00480f30_caseD_73;
      case 0x75:
        goto switchD_00480f30_caseD_75;
      }
      goto LAB_00480610;
    }
LAB_0048096c:
    local_1e0 = param_2;
    iVar67 = (int)local_148;
    puVar62 = puVar80;
    if ((local_1f0 & 1) == 0) {
      if ((local_1f0 >> 3 & 1) == 0) {
        if ((local_1f0 & 0x2100) != 0) {
          if (uVar108 == 0) {
            if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1))
            {
              local_200 = local_158 + iVar67;
              pbVar107 = local_158;
            }
            else {
              local_200 = local_160;
              pbVar107 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
              local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            }
          }
          else {
            bVar90 = false;
            bVar66 = false;
            local_c8 = param_3[1];
            local_c0 = param_3[2];
            local_b8 = param_3[3];
            pbVar107 = (byte *)(local_b8 & 0xffffffff);
            local_200 = (byte *)*param_3;
            while( true ) {
              uVar108 = uVar108 - 1;
              iVar67 = (int)pbVar107;
              if (uVar108 == 0) break;
              if (iVar67 < 0) {
                pbVar107 = (byte *)(ulong)(iVar67 + 8U);
                if ((int)(iVar67 + 8U) < 1) {
                  bVar90 = true;
                }
                else {
                  bVar90 = true;
                  local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                  bVar66 = true;
                }
              }
              else {
                bVar66 = true;
                local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
              }
            }
            local_d0 = (byte *)*param_3;
            if (bVar66) {
              local_d0 = local_200;
            }
            if (bVar90) {
              local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
              local_b8 = CONCAT44(local_b8._4_4_,iVar67);
            }
            if (iVar67 < 0) {
              local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
              if (iVar67 + 8 < 1) {
                local_200 = (byte *)(local_c8 + iVar67);
                goto LAB_00480fd8;
              }
            }
            pbVar107 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
            local_d0 = pbVar107;
          }
LAB_00480fd8:
          auVar119._8_8_ = pbVar107;
          local_200 = *(byte **)local_200;
          if (local_200 == (byte *)0x0) {
            uVar98 = 2;
          }
          else {
            auVar113 = FUN_00437870(100);
            auVar119._8_8_ = auVar113._8_8_;
            local_240 = auVar113._0_8_;
            *(byte **)local_200 = local_240;
            if (local_240 != (byte *)0x0) goto LAB_004809dc;
            uVar98 = 2;
            if ((local_1f0 & 0x2000) != 0) {
              uVar98 = 0;
              local_1b0 = -1;
            }
          }
          goto LAB_00480610;
        }
        if (uVar108 == 0) {
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            local_240 = local_158 + iVar67;
            pbVar107 = local_158;
          }
          else {
            local_240 = local_160;
            pbVar107 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
        }
        else {
          bVar90 = false;
          bVar66 = false;
          local_c8 = param_3[1];
          local_c0 = param_3[2];
          uVar109 = param_3[3];
          local_b8._0_4_ = (uint)uVar109;
          pbVar107 = (byte *)(uVar109 & 0xffffffff);
          local_240 = (byte *)*param_3;
          while( true ) {
            uVar108 = uVar108 - 1;
            iVar67 = (int)pbVar107;
            if (uVar108 == 0) break;
            if (iVar67 < 0) {
              local_b8._0_4_ = iVar67 + 8;
              pbVar107 = (byte *)(ulong)(uint)local_b8;
              if ((int)(uint)local_b8 < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                local_240 = (byte *)((ulong)(local_240 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
            }
            else {
              bVar66 = true;
              local_240 = (byte *)((ulong)(local_240 + 0xf) & 0xfffffffffffffff8);
            }
          }
          local_d0 = (byte *)*param_3;
          if (bVar66) {
            local_d0 = local_240;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(uVar109 >> 0x20);
            uVar109 = local_b8;
          }
          local_b8 = uVar109;
          if (iVar67 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
            if (iVar67 + 8 < 1) {
              local_240 = (byte *)(local_c8 + iVar67);
              goto LAB_00486f9c;
            }
          }
          pbVar107 = (byte *)((ulong)(local_240 + 0xf) & 0xfffffffffffffff8);
          local_d0 = pbVar107;
        }
LAB_00486f9c:
        auVar119._8_8_ = pbVar107;
        local_240 = *(byte **)local_240;
        if (local_240 == (byte *)0x0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
    }
    else if ((local_1f0 >> 3 & 1) == 0) {
      if ((local_1f0 & 0x2100) == 0) {
        if (uVar108 == 0) {
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            local_230 = local_158 + iVar67;
            pbVar107 = local_158;
          }
          else {
            local_230 = local_160;
            pbVar107 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
        }
        else {
          bVar90 = false;
          bVar66 = false;
          local_c0 = param_3[2];
          local_b8 = param_3[3];
          local_d0 = (byte *)*param_3;
          local_c8 = param_3[1];
          pbVar107 = (byte *)(local_b8 & 0xffffffff);
          local_230 = local_d0;
          pbVar103 = local_d0;
          while( true ) {
            uVar108 = uVar108 - 1;
            iVar67 = (int)pbVar107;
            if (uVar108 == 0) break;
            if (iVar67 < 0) {
              pbVar107 = (byte *)(ulong)(iVar67 + 8U);
              if ((int)(iVar67 + 8U) < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                local_230 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar103 = local_230;
              }
            }
            else {
              bVar66 = true;
              local_230 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
              pbVar103 = local_230;
            }
          }
          if (bVar66) {
            local_d0 = pbVar103;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,iVar67);
          }
          if (iVar67 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
            if (iVar67 + 8 < 1) {
              local_230 = (byte *)(local_c8 + iVar67);
              goto LAB_00486d7c;
            }
          }
          pbVar107 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
          local_d0 = pbVar107;
        }
LAB_00486d7c:
        auVar119._8_8_ = pbVar107;
        local_230 = *(byte **)local_230;
        if (local_230 == (byte *)0x0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      else {
        if (uVar108 == 0) {
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            local_200 = local_158 + iVar67;
            pbVar107 = local_158;
          }
          else {
            local_200 = local_160;
            pbVar107 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
        }
        else {
          bVar90 = false;
          bVar66 = false;
          local_c8 = param_3[1];
          local_c0 = param_3[2];
          local_b8 = param_3[3];
          pbVar107 = (byte *)(local_b8 & 0xffffffff);
          local_200 = (byte *)*param_3;
          while( true ) {
            uVar108 = uVar108 - 1;
            iVar67 = (int)pbVar107;
            if (uVar108 == 0) break;
            if (iVar67 < 0) {
              pbVar107 = (byte *)(ulong)(iVar67 + 8U);
              if ((int)(iVar67 + 8U) < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
            }
            else {
              bVar66 = true;
              local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
            }
          }
          local_d0 = (byte *)*param_3;
          if (bVar66) {
            local_d0 = local_200;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,iVar67);
          }
          if (iVar67 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
            if (iVar67 + 8 < 1) {
              local_200 = (byte *)(local_c8 + iVar67);
              goto LAB_004809b8;
            }
          }
          pbVar107 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
          local_d0 = pbVar107;
        }
LAB_004809b8:
        auVar119._8_8_ = pbVar107;
        local_200 = *(byte **)local_200;
        if (local_200 == (byte *)0x0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
        auVar113 = FUN_00437870(400);
        auVar119._8_8_ = auVar113._8_8_;
        local_230 = auVar113._0_8_;
        *(byte **)local_200 = local_230;
        if (local_230 == (byte *)0x0) {
          uVar98 = 2;
          if ((local_1f0 & 0x2000) != 0) {
            uVar98 = 0;
            local_1b0 = -1;
          }
          goto LAB_00480610;
        }
LAB_004809dc:
        if ((local_1a8 == (ulong *)0x0) || (uVar109 = *local_1a8, uVar109 == 0x20)) {
          puVar62 = puVar80 + -0x120;
          uVar85 = 1;
          uVar109 = 0;
          *(undefined8 *)(puVar80 + -0x120) = 0;
          *(ulong **)(puVar80 + -0x118) = local_1a8;
          local_1a8 = (ulong *)(puVar80 + -0x120);
        }
        else {
          uVar85 = uVar109 + 1;
        }
        *local_1a8 = uVar85;
        local_1a8[uVar109 + 2] = (ulong)local_200;
        local_218 = (byte *)0x64;
      }
    }
    pbVar103 = local_200;
    uVar83 = local_1f0 & 8;
    bVar89 = pbVar84[1];
    bVar66 = bVar89 == 0x5e;
    if (bVar66) {
      local_1e0 = pbVar84 + 2;
      bVar89 = pbVar84[2];
    }
    if ((int)uVar98 < 0) {
      uVar98 = 0x7fffffff;
    }
    puVar80 = puVar62;
    if (local_1f8 < 0x100) {
      puVar80 = puVar62 + -0x110;
      local_1b8 = puVar62 + -0x110;
      local_1f8 = (byte **)0x100;
    }
    FUN_00401980(local_1b8,0,0x100);
    if (bVar89 == 0x5d || bVar89 == 0x2d) {
      local_1b8[bVar89] = 1;
      local_1e0 = local_1e0 + 1;
      bVar89 = *local_1e0;
    }
    uVar109 = extraout_x1_02;
    while( true ) {
      auVar119._8_8_ = uVar109;
      auVar119._0_8_ = local_1b8;
      param_2 = local_1e0 + 1;
      if (bVar89 == 0) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if (bVar89 == 0x5d) break;
      bVar3 = *param_2;
      uVar109 = (ulong)bVar3;
      if (((bVar89 == 0x2d) && (bVar3 != 0 && bVar3 != 0x5d)) &&
         (bVar95 = local_1e0[-1], bVar95 <= bVar3)) {
        if (bVar3 <= bVar95) goto LAB_00480acc;
        do {
          bVar89 = bVar95 + 1;
          local_1b8[bVar95] = 1;
          bVar95 = bVar89;
        } while (bVar3 != bVar89);
        local_1e0 = param_2;
        bVar89 = bVar3;
      }
      else {
        local_1b8[bVar89] = 1;
LAB_00480acc:
        local_1e0 = param_2;
        bVar89 = bVar3;
      }
    }
    if ((local_1f0 & 1) == 0) {
      if (iVar69 == -1) {
        *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00485314:
        auVar9._8_8_ = pbVar88;
        auVar9._0_8_ = local_1b8;
        auVar119._8_8_ = pbVar88;
        uVar98 = 1;
        if (local_1b0 == 0) {
          local_1b0 = -1;
          auVar119 = auVar9;
        }
        goto LAB_00480610;
      }
      pbVar107 = *(byte **)(param_1 + 2);
      if (pbVar107 < *(byte **)(param_1 + 4)) {
        pbVar84 = pbVar107 + 1;
        *(byte **)(param_1 + 2) = pbVar84;
        uVar109 = (ulong)*pbVar107;
      }
      else {
        uVar108 = FUN_004318b0(param_1);
        uVar109 = (ulong)uVar108;
        pbVar84 = extraout_x1_62;
        if (uVar108 == 0xffffffff) {
          pbVar88 = extraout_x1_62;
          goto LAB_00485314;
        }
      }
      pbVar107 = pbVar77 + 1;
      if ((bool)local_1b8[(int)uVar109] != bVar66) {
        pbVar104 = pbVar107 + (uVar98 - 1);
        pbVar105 = local_218;
        do {
          local_218 = pbVar105;
          if (uVar83 == 0) {
            *local_240 = (byte)uVar109;
            local_240 = local_240 + 1;
            if ((local_1f0 & 0x2100) != 0) {
              lVar91 = *(long *)local_200;
              pbVar84 = pbVar105 + lVar91;
              if (local_240 == pbVar105 + lVar91) {
                local_218 = (byte *)((long)pbVar105 << 1);
                while( true ) {
                  auVar113 = FUN_00438090(lVar91,local_218);
                  auVar119._8_8_ = auVar113._8_8_;
                  lVar91 = auVar113._0_8_;
                  if (lVar91 != 0) break;
                  if (local_218 <= pbVar105 + 1) {
                    if (local_1f0 >> 0xd == 0) {
                      uVar98 = 2;
                      local_200 = (byte *)0x0;
                      local_1b0 = local_1b0 + 1;
                      auVar119._8_4_ = local_1b0;
                      auVar119._12_4_ = 0;
                      pbVar105[*(long *)pbVar103 + -1] = 0;
                    }
                    else {
                      uVar98 = 0;
                      local_1b0 = -1;
                    }
                    goto LAB_00480610;
                  }
                  lVar91 = *(long *)local_200;
                  local_218 = pbVar105 + 1;
                }
                local_240 = pbVar105 + lVar91;
                *(long *)local_200 = lVar91;
                pbVar84 = local_200;
              }
            }
          }
          if (pbVar104 == pbVar107) goto LAB_004838cc;
          pbVar105 = *(byte **)(param_1 + 2);
          if (pbVar105 < *(byte **)(param_1 + 4)) {
            pbVar84 = pbVar105 + 1;
            *(byte **)(param_1 + 2) = pbVar84;
            uVar109 = (ulong)*pbVar105;
          }
          else {
            uVar98 = FUN_004318b0(param_1);
            uVar109 = (ulong)uVar98;
            pbVar84 = extraout_x1_32;
            if (uVar98 == 0xffffffff) {
              local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
              pbVar84 = local_198;
              goto LAB_004838cc;
            }
          }
          pbVar107 = pbVar107 + 1;
          pbVar105 = local_218;
        } while ((bool)local_1b8[(int)uVar109] != bVar66);
      }
      pbVar107 = pbVar107 + -1;
      FUN_00431fb0(param_1,uVar109 & 0xff);
      pbVar84 = extraout_x1_31;
LAB_004838cc:
      auVar119._8_8_ = pbVar84;
      if (pbVar107 == pbVar77) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if (uVar83 != 0) {
        local_1e0 = param_2;
        goto LAB_00480e30;
      }
      pbVar84 = (byte *)(ulong)local_1f0;
      *local_240 = 0;
      if (((local_1f0 & 0x2100) != 0) &&
         (pbVar84 = local_240 + 1 + -*(long *)local_200, local_218 != pbVar84)) {
        auVar119 = FUN_00438090();
        pbVar84 = auVar119._8_8_;
        if (auVar119._0_8_ != 0) {
          *(long *)local_200 = auVar119._0_8_;
        }
      }
      bVar66 = false;
      local_1b0 = local_1b0 + 1;
      local_200 = (byte *)0x0;
      local_240 = local_240 + 1;
    }
    else {
      if (iVar69 == -1) {
        *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_004853cc:
        auVar119._8_8_ = pbVar88;
        auVar8._8_8_ = pbVar88;
        auVar8._0_8_ = local_1b8;
        if (local_1b0 == 0) {
          uVar98 = 1;
          local_1b0 = -1;
          auVar119 = auVar8;
        }
        else {
          uVar98 = 1;
        }
        goto LAB_00480610;
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar108 = (uint)*pbVar84;
      }
      else {
        uVar108 = FUN_004318b0(param_1);
        if (uVar108 == 0xffffffff) {
          pbVar88 = extraout_x1_63;
          goto LAB_004853cc;
        }
      }
      pbVar84 = (byte *)(ulong)local_1f0;
      uVar85 = 0;
      local_120[0] = 0;
      pbVar107 = pbVar77;
LAB_004835c0:
      pbVar107 = pbVar107 + 1;
      if ((bool)local_1b8[(int)uVar108] != bVar66) {
LAB_004835d0:
        if (uVar83 == 0) {
          local_d0 = (byte *)CONCAT71(local_d0._1_7_,(char)uVar108);
          auVar119 = FUN_0048b8c8(local_230,&local_d0,1,local_120);
          pbVar84 = auVar119._8_8_;
          if (auVar119._0_8_ == -2) {
            uVar85 = uVar85 + 1;
            if (*(uint *)(**(long **)(pbVar88 + (long)(undefined *)0x18) + 0xa8) <= uVar85) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt < (((uint32_t) (*_nl_current_LC_CTYPE)->values[((int) (_NL_CTYPE_MB_CUR_MAX) & 0xffff)].word))"
                           ,"vfscanf.c",0xa00,"_IO_vfscanf_internal");
            }
            goto LAB_004835e4;
          }
          local_230 = local_230 + 4;
          if ((local_1f0 & 0x2100) == 0) {
            uVar85 = 0;
          }
          else {
            lVar91 = (long)local_218 * 4;
            uVar85 = 0;
            pbVar84 = (byte *)(*(long *)local_200 + lVar91);
            if (local_230 == pbVar84) {
              lVar79 = FUN_00438090(*(long *)local_200,(long)local_218 << 3);
              if (lVar79 != 0) {
                local_230 = (byte *)(lVar79 + lVar91);
                local_218 = (byte *)((long)local_218 << 1);
                *(long *)local_200 = lVar79;
                pbVar84 = local_200;
                goto LAB_004835d4;
              }
              local_218 = local_218 + 1;
              auVar113 = FUN_00438090(*(undefined8 *)local_200,lVar91 + 4);
              auVar119._8_8_ = auVar113._8_8_;
              lVar79 = auVar113._0_8_;
              if (lVar79 == 0) {
                if (local_1f0 >> 0xd == 0) {
                  uVar98 = 2;
                  local_200 = (byte *)0x0;
                  local_1b0 = local_1b0 + 1;
                  auVar119._8_4_ = local_1b0;
                  auVar119._12_4_ = 0;
                  *(undefined4 *)(*(long *)pbVar103 + lVar91 + -4) = 0;
                }
                else {
                  uVar98 = 0;
                  local_1b0 = -1;
                }
                goto LAB_00480610;
              }
              local_230 = (byte *)(lVar79 + lVar91);
              *(long *)local_200 = lVar79;
              pbVar84 = local_200;
            }
          }
        }
LAB_004835d4:
        uVar98 = uVar98 - 1;
        if (uVar98 == 0) {
          uVar109 = (ulong)uVar108;
          goto LAB_00483638;
        }
LAB_004835e4:
        pbVar104 = *(byte **)(param_1 + 2);
        if (*(byte **)(param_1 + 4) <= pbVar104) goto LAB_00483720;
        pbVar84 = pbVar104 + 1;
        pbVar107 = pbVar107 + 1;
        *(byte **)(param_1 + 2) = pbVar84;
        uVar108 = (uint)*pbVar104;
        if ((bool)local_1b8[(int)uVar108] == bVar66) goto LAB_00483610;
        goto LAB_004835d0;
      }
LAB_00483610:
      uVar109 = (ulong)uVar108;
      pbVar107 = pbVar107 + -1;
      FUN_00431fb0(param_1,(char)uVar108);
      pbVar84 = extraout_x1_29;
LAB_00483638:
      auVar119._8_8_ = pbVar84;
      if (uVar85 != 0) {
        auVar119._8_8_ = 0x54;
        uVar98 = 4;
        pbVar88[0x80] = 0x54;
        pbVar88[0x81] = 0;
        pbVar88[0x82] = 0;
        pbVar88[0x83] = 0;
        goto LAB_00480610;
      }
      if (pbVar107 == pbVar77) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if (uVar83 == 0) {
        pbVar84 = (byte *)(ulong)local_1f0;
        local_230[0] = 0;
        local_230[1] = 0;
        local_230[2] = 0;
        local_230[3] = 0;
        if (((local_1f0 & 0x2100) != 0) &&
           (pbVar84 = local_230 + 4 + -*(long *)local_200, local_218 != (byte *)((long)pbVar84 >> 2)
           )) {
          auVar119 = FUN_00438090();
          pbVar84 = auVar119._8_8_;
          if (auVar119._0_8_ != 0) {
            *(long *)local_200 = auVar119._0_8_;
          }
        }
        local_1b0 = local_1b0 + 1;
        local_200 = (byte *)0x0;
        local_230 = local_230 + 4;
      }
      bVar66 = false;
    }
    goto LAB_00480564;
  }
LAB_00480bb4:
  uVar70 = *(undefined4 *)(pbVar88 + (long)(undefined *)0x80);
  pbVar88[0x80] = 0;
  pbVar88[0x81] = 0;
  pbVar88[0x82] = 0;
  pbVar88[0x83] = 0;
  do {
    while ((int)uVar109 == -1) {
      uVar68 = *(uint *)(pbVar88 + (long)(undefined *)0x80);
joined_r0x00480d24:
      auVar10._8_8_ = uVar85;
      auVar10._0_8_ = local_1b8;
      auVar119._8_8_ = uVar85;
      if (uVar68 == 4) {
        uVar98 = 1;
        if (local_1b0 == 0) {
          local_1b0 = -1;
          auVar119 = auVar10;
        }
        goto LAB_00480610;
      }
      uVar109 = 0xffffffff;
      uVar85 = (ulong)*(ushort *)(puVar96[0xd] + -2);
      if ((*(ushort *)(puVar96[0xd] + -2) >> 0xd & 1) == 0) goto LAB_00480c3c;
    }
    pbVar84 = *(byte **)(param_1 + 2);
    if (pbVar84 < *(byte **)(param_1 + 4)) {
      *(byte **)(param_1 + 2) = pbVar84 + 1;
      uVar109 = (ulong)*pbVar84;
    }
    else {
      auVar119 = FUN_004318b0(param_1);
      uVar85 = auVar119._8_8_;
      uVar109 = auVar119._0_8_;
      if (auVar119._0_4_ == -1) {
        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
        uVar68 = local_1ac;
        goto joined_r0x00480d24;
      }
    }
    pbVar107 = pbVar107 + 1;
    uVar4 = *(ushort *)
             (puVar96[0xd] +
             (-(uVar109 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar109 & 0xffffffff) << 1));
    uVar85 = (ulong)uVar4;
  } while ((uVar4 >> 0xd & 1) != 0);
LAB_00480c3c:
  iVar69 = (int)uVar109;
  *(undefined4 *)(pbVar88 + (long)(undefined *)0x80) = uVar70;
  if (iVar69 == -1) {
    pbVar84 = (byte *)0x480f1c;
    pbVar77 = pbVar107;
    uVar109 = uVar109 & 0xffffffff;
    switch(uVar83) {
    case 0x25:
LAB_00483194:
      pbVar84 = (byte *)(ulong)local_1ac;
      *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00482cec:
      auVar18._8_8_ = pbVar84;
      auVar18._0_8_ = local_1b8;
      auVar119._8_8_ = pbVar84;
      uVar98 = 1;
      if (local_1b0 == 0) {
        local_1b0 = -1;
        auVar119 = auVar18;
      }
      break;
    default:
      auVar119._8_8_ = 0x480f1c;
      uVar98 = 2;
      break;
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
switchD_00480f18_caseD_41:
      *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00482960:
      pbVar107 = local_198;
      if (0 < (int)uVar98) {
        uVar109 = 0xffffffff;
        goto LAB_00482970;
      }
LAB_00482984:
      auVar15._8_8_ = pbVar107;
      auVar15._0_8_ = local_1b8;
      auVar119._8_8_ = pbVar107;
      uVar98 = 1;
      if (local_1b0 == 0) {
        local_1b0 = -1;
        auVar119 = auVar15;
      }
      break;
    case 0x43:
      goto switchD_00480f30_caseD_43;
    case 0x53:
      goto switchD_00480f30_caseD_53;
    case 0x58:
    case 0x78:
      goto LAB_0048196c;
    case 0x5b:
      goto switchD_00480f00_caseD_5b;
    case 99:
      goto switchD_00480f30_caseD_63;
    case 100:
      goto switchD_00480f30_caseD_64;
    case 0x69:
      goto switchD_00480f30_caseD_69;
    case 0x6e:
      goto switchD_00480f30_caseD_6e;
    case 0x6f:
      goto switchD_00480f30_caseD_6f;
    case 0x70:
      goto switchD_00480f30_caseD_70;
    case 0x73:
      goto switchD_00480f30_caseD_73;
    case 0x75:
      goto switchD_00480f30_caseD_75;
    }
    goto LAB_00480610;
  }
  pbVar107 = pbVar107 + -1;
  FUN_00431fb0(param_1,uVar109 & 0xff);
  pbVar84 = (byte *)0x480f04;
  pbVar77 = pbVar107;
  uVar109 = uVar109 & 0xffffffff;
  switch(uVar83) {
  case 0x25:
switchD_00480f00_caseD_25:
    pbVar77 = *(byte **)(param_1 + 2);
    if (pbVar77 < *(byte **)(param_1 + 4)) {
      pbVar84 = pbVar77 + 1;
      *(byte **)(param_1 + 2) = pbVar84;
      uVar109 = (ulong)*pbVar77;
    }
    else {
      uVar98 = FUN_004318b0(param_1);
      uVar109 = (ulong)uVar98;
      pbVar84 = extraout_x1_25;
      if (uVar98 == 0xffffffff) goto LAB_00482cec;
    }
    pbVar107 = pbVar107 + 1;
    local_1e0 = param_2;
    if ((int)uVar109 == 0x25) goto LAB_00480e30;
    uVar98 = 2;
    FUN_00431fb0(param_1,uVar109 & 0xff);
    auVar119._8_8_ = extraout_x1_17;
    goto LAB_00480610;
  default:
    auVar119._8_8_ = 0x480f04;
    uVar98 = 2;
    goto LAB_00480610;
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
switchD_00480f00_caseD_41:
    pbVar84 = *(byte **)(param_1 + 2);
    if (pbVar84 < *(byte **)(param_1 + 4)) {
      pbVar77 = pbVar77 + 1;
      pbVar107 = pbVar84 + 1;
      *(byte **)(param_1 + 2) = pbVar107;
      uVar109 = (ulong)*pbVar84;
      if (0 < (int)uVar98) {
LAB_00482970:
        uVar98 = uVar98 - 1;
        if ((int)uVar109 == -1) goto LAB_00482984;
      }
      auVar119._8_8_ = pbVar107;
      uVar83 = (uint)uVar109;
      if ((uVar83 - 0x2b & 0xfffffffd) != 0) goto LAB_00482938;
      if (uVar98 == 0) {
        uVar98 = 2;
        goto LAB_00480610;
      }
LAB_00482218:
      uVar83 = (uint)(uVar83 == 0x2d);
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar109 = (ulong)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_77;
        uVar109 = (ulong)uVar68;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar77 = pbVar77 + 1;
      if (0 < (int)uVar98) {
        uVar98 = uVar98 - 1;
      }
      local_1e0 = param_2;
    }
    else {
      uVar83 = FUN_004318b0(param_1);
      uVar109 = (ulong)uVar83;
      if (uVar83 == 0xffffffff) {
        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
        goto LAB_00482960;
      }
      pbVar77 = pbVar77 + 1;
      pbVar107 = extraout_x1_33;
      if (0 < (int)uVar98) goto LAB_00482970;
      if ((uVar83 - 0x2b & 0xfffffffd) == 0) goto LAB_00482218;
LAB_00482938:
      uVar83 = 0;
      local_1e0 = param_2;
    }
    pbVar84 = (byte *)(uVar109 & 0xff);
    iVar69 = *(int *)(puVar96[0xe] + (long)pbVar84 * 4);
    if (iVar69 == 0x6e) {
      puVar62 = puVar80;
      if (local_1f8 == (byte **)0x0) {
        puVar62 = puVar80 + -0x110;
        local_1b8 = puVar80 + -0x110;
        local_1f8 = (byte **)0x100;
      }
      auVar119._8_8_ = pbVar84;
      auVar119._0_8_ = local_1b8;
      *local_1b8 = (byte)uVar109;
      if (uVar98 == 0) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar68 = (uint)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_85;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      bVar89 = (byte)uVar68;
      iVar69 = *(int *)(puVar96[0xe] + (ulong)bVar89 * 4);
      auVar119._8_4_ = iVar69;
      auVar119._12_4_ = 0;
      if (iVar69 != 0x61) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x1) goto LAB_00487ba4;
        local_1b8[1] = bVar89;
      }
      else {
        uVar98 = uVar98 - 1;
        puVar80 = puVar62;
        if (local_1f8 == (byte **)0x1) {
LAB_00487ba4:
          puVar80 = puVar62 + -0x110;
          puVar62[-0x110] = *local_1b8;
          local_1f8 = (byte **)((ulong)(local_1b8 == puVar62 + -0x10) + 0x100);
          local_1b8 = puVar62 + -0x110;
        }
        auVar119._8_8_ = local_1b8;
        auVar119._0_8_ = local_1b8;
        local_1b8[1] = bVar89;
        puVar62 = puVar80;
        if (uVar98 == 0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar109 = (ulong)*pbVar84;
      }
      else {
        uVar98 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_35;
        auVar119._0_8_ = local_1b8;
        uVar109 = (ulong)uVar98;
        if (uVar98 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      auVar119._8_8_ = uVar109 & 0xff;
      auVar119._0_8_ = local_1b8;
      pbVar107 = pbVar77 + 2;
      if (*(int *)(puVar96[0xe] + (uVar109 & 0xff) * 4) != 0x6e) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      puVar80 = puVar62;
      if (local_1f8 == (byte **)0x2) {
        puVar80 = puVar62 + -0x110;
        *(undefined2 *)(puVar62 + -0x110) = *(undefined2 *)local_1b8;
        local_1f8 = (byte **)0x100;
        if (local_1b8 == puVar62 + -0x10) {
          local_1f8 = (byte **)0x102;
        }
        local_1b8 = puVar62 + -0x110;
      }
      uVar85 = 3;
      local_1b8[2] = (byte)uVar109;
    }
    else {
      if (iVar69 != 0x69) {
        if (uVar98 == 0 || (int)uVar109 != 0x30) {
          uVar85 = 0;
          bVar66 = false;
          local_1c4 = 0x65;
          goto LAB_00482308;
        }
        puVar62 = puVar80;
        if (local_1f8 == (byte **)0x0) {
          puVar62 = puVar80 + -0x110;
          local_1b8 = puVar80 + -0x110;
          local_1f8 = (byte **)0x100;
        }
        pbVar84 = *(byte **)(param_1 + 2);
        pbVar107 = *(byte **)(param_1 + 4);
        *local_1b8 = 0x30;
        if (pbVar84 < pbVar107) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar109 = (ulong)*pbVar84;
LAB_004822c4:
          pbVar77 = pbVar77 + 1;
        }
        else {
          uVar68 = FUN_004318b0(param_1);
          uVar109 = (ulong)uVar68;
          if (uVar68 != 0xffffffff) goto LAB_004822c4;
          local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
        }
        pbVar84 = (byte *)(ulong)uVar98;
        uVar98 = uVar98 - (0 < (int)uVar98);
        puVar80 = puVar62;
        if (uVar98 != 0) {
          pbVar84 = (byte *)(uVar109 & 0xff);
          if (*(int *)(puVar96[0xe] + (long)pbVar84 * 4) == 0x78) {
            if (local_1f8 == (byte **)0x1) {
              puVar80 = puVar62 + -0x110;
              puVar62[-0x110] = *local_1b8;
              local_1f8 = (byte **)((ulong)(local_1b8 == puVar62 + -0x10) + 0x100);
              local_1b8 = puVar62 + -0x110;
            }
            local_1b8[1] = (byte)uVar109;
            local_1f0 = local_1f0 & 0xffffff7f | 0x800;
            if ((int)uVar109 == -1) {
              *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
              pbVar84 = local_198;
            }
            else {
              pbVar107 = *(byte **)(param_1 + 2);
              if (pbVar107 < *(byte **)(param_1 + 4)) {
                pbVar84 = pbVar107 + 1;
                *(byte **)(param_1 + 2) = pbVar84;
                uVar109 = (ulong)*pbVar107;
              }
              else {
                uVar68 = FUN_004318b0(param_1);
                uVar109 = (ulong)uVar68;
                pbVar84 = extraout_x1_82;
                if (uVar68 == 0xffffffff) {
                  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                  pbVar84 = local_198;
                  goto LAB_00487780;
                }
              }
              pbVar77 = pbVar77 + 1;
            }
LAB_00487780:
            if ((int)uVar98 < 1) {
              uVar85 = 2;
              bVar66 = false;
              local_1c4 = 0x70;
            }
            else {
              uVar98 = uVar98 - 1;
              uVar85 = 2;
              bVar66 = false;
              local_1c4 = 0x70;
            }
            goto LAB_00482308;
          }
        }
        uVar85 = 1;
        bVar66 = true;
        local_1c4 = 0x65;
LAB_00482308:
        pbVar103 = (byte *)((ulong)(local_1f0 >> 7) & 1);
        uVar68 = 0;
        bVar90 = false;
        ppbVar86 = local_1f8;
        pbVar107 = local_1b8;
        local_1b8 = pbVar77;
        do {
          auVar119._8_8_ = pbVar84;
          auVar119._0_8_ = pbVar107;
          uVar74 = (uint)uVar109;
          bVar89 = (byte)uVar109;
          if (uVar74 - 0x30 < 10) {
            uVar78 = (ulong)ppbVar86;
            if (ppbVar86 == (byte **)uVar85) {
              uVar78 = (long)ppbVar86 << 1;
              if (uVar78 < 0x100) {
                uVar78 = 0x100;
              }
              if ((long)ppbVar86 < 0) {
                uVar87 = 0xffffffffffffffff;
LAB_00482d3c:
                iVar69 = FUN_004633d8(uVar87);
                if (iVar69 == 0) {
                  pbVar84 = pbVar107;
                  if (local_1d0 == 0) {
                    pbVar84 = (byte *)0x0;
                  }
                  auVar119 = FUN_00438090(pbVar84,uVar87);
                  lVar91 = auVar119._0_8_;
                  if (lVar91 != 0) {
                    if (local_1d0 == 0) {
                      local_1d0 = 1;
                      FUN_00401d00(lVar91,pbVar107,uVar85);
                      auVar119._8_8_ = extraout_x1_78;
                      auVar119._0_8_ = lVar91;
                    }
                    goto LAB_00482350;
                  }
                  if (local_1d0 == 0) {
                    uVar98 = 0;
                    local_1b0 = -1;
                  }
                  else {
                    uVar98 = 0;
                    local_1b0 = -1;
                    FUN_00437fd0(pbVar107);
                    auVar35._8_8_ = 0;
                    auVar35._0_8_ = extraout_x1_79;
                    auVar119 = auVar35 << 0x40;
                  }
                  goto LAB_00480610;
                }
              }
              else {
                uVar87 = uVar78;
                if (0x8000 < uVar78) goto LAB_00482d3c;
              }
              uVar87 = uVar87 + 0xf & 0xfffffffffffffff0;
              lVar91 = -(uVar87 + 0x10);
              auVar119._8_8_ = puVar80 + uVar87 + lVar91;
              auVar119._0_8_ = puVar80 + lVar91;
              uVar78 = uVar87 + (long)ppbVar86;
              if (pbVar107 != puVar80 + uVar87 + lVar91) {
                uVar78 = uVar87;
              }
              if (pbVar107 == (byte *)0x0) {
                puVar80 = puVar80 + lVar91;
              }
              else {
                auVar119 = FUN_00401d00((long)puVar80 + lVar91,pbVar107,uVar85);
                puVar80 = puVar80 + lVar91;
              }
            }
LAB_00482350:
            pbVar107 = auVar119._0_8_;
            pbVar107[uVar85] = bVar89;
            uVar85 = uVar85 + 1;
            if (uVar98 == 0) goto LAB_00486c74;
            bVar66 = true;
          }
          else {
            if (bVar90) {
              auVar119._8_4_ = local_1c4;
              auVar119._12_4_ = 0;
              if (((pbVar107 + uVar85)[-1] != local_1c4) || ((uVar74 - 0x2b & 0xfffffffd) != 0))
              goto LAB_00482534;
              if (ppbVar86 == (byte **)uVar85) {
                uVar78 = (long)ppbVar86 << 1;
                if (uVar78 < 0x100) {
                  uVar78 = 0x100;
                }
                if ((long)ppbVar86 < 0) {
                  uVar87 = 0xffffffffffffffff;
LAB_00487950:
                  iVar69 = FUN_004633d8(uVar87);
                  if (iVar69 == 0) {
                    pbVar84 = pbVar107;
                    if (local_1d0 == 0) {
                      pbVar84 = (byte *)0x0;
                    }
                    auVar119 = FUN_00438090(pbVar84,uVar87);
                    lVar91 = auVar119._0_8_;
                    if (lVar91 != 0) {
                      ppbVar86 = (byte **)uVar78;
                      if (local_1d0 == 0) {
                        local_1d0 = 1;
                        FUN_00401d00(lVar91,pbVar107,uVar85);
                        auVar119._8_8_ = extraout_x1_83;
                        auVar119._0_8_ = lVar91;
                      }
                      goto LAB_00483454;
                    }
                    if (local_1d0 == 0) {
                      uVar98 = 0;
                      local_1b0 = -1;
                    }
                    else {
                      uVar98 = 0;
                      local_1b0 = -1;
                      FUN_00437fd0(pbVar107);
                      auVar37._8_8_ = 0;
                      auVar37._0_8_ = extraout_x1_84;
                      auVar119 = auVar37 << 0x40;
                    }
                    goto LAB_00480610;
                  }
                }
                else {
                  uVar87 = uVar78;
                  if (0x8000 < uVar78) goto LAB_00487950;
                }
                uVar78 = uVar87 + 0xf & 0xfffffffffffffff0;
                lVar91 = -(uVar78 + 0x10);
                puVar63 = puVar80 + lVar91;
                auVar119._8_8_ = uVar87 + 0xf;
                auVar119._0_8_ = puVar80 + lVar91;
                puVar64 = puVar80 + lVar91;
                lVar65 = (long)puVar80 + lVar91;
                ppbVar86 = (byte **)(uVar78 + (long)ppbVar86);
                if (pbVar107 != puVar80 + uVar78 + lVar91) {
                  ppbVar86 = (byte **)uVar78;
                }
                puVar80 = puVar80 + lVar91;
                if (pbVar107 != (byte *)0x0) {
                  FUN_00401d00(lVar65,pbVar107,uVar85);
                  auVar119._8_8_ = extraout_x1_80;
                  auVar119._0_8_ = puVar64;
                  puVar80 = puVar63;
                }
              }
              else {
              }
LAB_00483454:
              *(byte *)(auVar119._0_8_ + uVar85) = bVar89;
              uVar85 = uVar85 + 1;
            }
            else if (((local_1f0 >> 0xb & 1) == 0) ||
                    ((*(ushort *)(puVar96[0xd] + (long)(int)uVar74 * 2) >> 0xc & 1) == 0)) {
              if (bVar66) {
                uVar78 = (ulong)local_1c4;
                auVar119._8_4_ = local_1c4;
                auVar119._12_4_ = 0;
                if (local_1c4 == (*(uint *)(puVar96[0xe] + (uVar109 & 0xff) * 4) & 0xff)) {
                  if (ppbVar86 == (byte **)uVar85) {
                    uVar87 = (long)ppbVar86 << 1;
                    if (uVar87 < 0x100) {
                      uVar87 = 0x100;
                    }
                    if ((long)ppbVar86 < 0) {
                      uVar110 = 0xffffffffffffffff;
LAB_004851ec:
                      iVar69 = FUN_004633d8(uVar110);
                      uVar78 = extraout_x1_57;
                      if (iVar69 == 0) {
                        pbVar84 = pbVar107;
                        if (local_1d0 == 0) {
                          pbVar84 = (byte *)0x0;
                        }
                        auVar119 = FUN_00438090(pbVar84,uVar110);
                        lVar91 = auVar119._0_8_;
                        if (lVar91 != 0) {
                          ppbVar86 = (byte **)uVar87;
                          if (local_1d0 == 0) {
                            local_1d0 = 1;
                            FUN_00401d00(lVar91,pbVar107,uVar85);
                            auVar119._8_8_ = extraout_x1_58;
                            auVar119._0_8_ = lVar91;
                          }
                          goto LAB_004827e4;
                        }
                        if (local_1d0 == 0) {
                          uVar98 = 0;
                          local_1b0 = -1;
                        }
                        else {
                          uVar98 = 0;
                          local_1b0 = -1;
                          FUN_00437fd0(pbVar107);
                          auVar32._8_8_ = 0;
                          auVar32._0_8_ = extraout_x1_60;
                          auVar119 = auVar32 << 0x40;
                        }
                        goto LAB_00480610;
                      }
                    }
                    else {
                      uVar110 = uVar87;
                      if (0x8000 < uVar87) goto LAB_004851ec;
                    }
                    uVar87 = uVar110 + 0xf & 0xfffffffffffffff0;
                    lVar91 = -(uVar87 + 0x10);
                    puVar59 = puVar80 + lVar91;
                    auVar119._8_8_ = uVar78;
                    auVar119._0_8_ = puVar80 + lVar91;
                    puVar60 = puVar80 + lVar91;
                    lVar61 = (long)puVar80 + lVar91;
                    ppbVar86 = (byte **)(uVar87 + (long)ppbVar86);
                    if (pbVar107 != puVar80 + uVar87 + lVar91) {
                      ppbVar86 = (byte **)uVar87;
                    }
                    puVar80 = puVar80 + lVar91;
                    if (pbVar107 != (byte *)0x0) {
                      FUN_00401d00(lVar61,pbVar107,uVar85);
                      auVar119._8_8_ = extraout_x1_56;
                      auVar119._0_8_ = puVar60;
                      puVar80 = puVar59;
                    }
                  }
                  else {
                  }
LAB_004827e4:
                  *(undefined1 *)(auVar119._0_8_ + uVar85) = (undefined1)local_1c4;
                  uVar85 = uVar85 + 1;
                  bVar90 = true;
                  uVar68 = 1;
                  goto LAB_004823f4;
                }
              }
LAB_00482534:
              pbVar84 = (byte *)0x7fffffff;
              uVar73 = uVar98;
              if ((int)uVar98 < 1) {
                uVar73 = 0x7fffffff;
              }
              pbVar77 = pbVar1;
              if (uVar68 == 0) {
                bVar89 = *pbVar1;
                if (uVar74 != bVar89) goto LAB_004825d8;
                pbVar77 = pbVar1 + 1;
                pbVar84 = pbVar1;
                if (pbVar1[1] != 0) {
                  do {
                    pbVar104 = *(byte **)(param_1 + 2);
                    if (pbVar104 < *(byte **)(param_1 + 4)) {
                      pbVar84 = pbVar104 + 1;
                      *(byte **)(param_1 + 2) = pbVar84;
                      uVar109 = (ulong)*pbVar104;
                    }
                    else {
                      uVar74 = FUN_004318b0(param_1);
                      uVar109 = (ulong)uVar74;
                      pbVar84 = extraout_x1_14;
                      if (uVar74 == 0xffffffff) {
                        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                        bVar89 = *pbVar77;
                        pbVar84 = local_198;
                        goto LAB_004825d8;
                      }
                    }
                    bVar89 = *pbVar77;
                    local_1b8 = local_1b8 + 1;
                    uVar73 = uVar73 - 1;
                    if ((uint)bVar89 != (uint)uVar109) {
                      goto LAB_004825d8;
                    }
                    pbVar77 = pbVar77 + 1;
                    if (*pbVar77 == 0) {
                      uVar74 = (uint)*pbVar1;
                      goto LAB_004825e4;
                    }
                  } while (uVar73 != 0);
                  goto LAB_004829a8;
                }
              }
              else {
                bVar89 = *pbVar1;
LAB_004825d8:
                if (bVar89 != 0) {
LAB_004829a8:
                  local_270 = (uint)pbVar103;
                  pbVar84 = pbVar2;
                  if ((local_270 & (uVar68 ^ 1)) != 0) {
                    pbVar77 = pbVar77 + -(long)pbVar1;
                    if (0 < (long)pbVar77) {
                      if (*pbVar2 == *pbVar1) {
                        do {
                          pbVar84 = pbVar84 + 1;
                          pbVar104 = pbVar84 + -(long)pbVar2;
                          if ((long)pbVar77 <= (long)pbVar104) goto LAB_00482a10;
                        } while (*pbVar84 == pbVar1[(long)pbVar104]);
                      }
                      goto LAB_00482a58;
                    }
                    pbVar104 = (byte *)0x0;
LAB_00482a10:
                    if (pbVar104 != pbVar77) goto LAB_00482a18;
                    pbVar77 = (byte *)(ulong)*pbVar84;
                    uVar74 = (uint)*pbVar84;
                    if ((uint)uVar109 != uVar74) goto LAB_00482a5c;
                    pbVar104 = pbVar84 + 1;
                    if (pbVar84[1] != 0) {
                      if (uVar73 == 0) {
LAB_00486b44:
                        uVar68 = 0;
                        goto LAB_00482a38;
                      }
                      while( true ) {
                        pbVar84 = *(byte **)(param_1 + 2);
                        if (pbVar84 < *(byte **)(param_1 + 4)) {
                          pbVar77 = pbVar84 + 1;
                          *(byte **)(param_1 + 2) = pbVar77;
                          uVar109 = (ulong)*pbVar84;
                        }
                        else {
                          uVar74 = FUN_004318b0(param_1);
                          uVar109 = (ulong)uVar74;
                          pbVar77 = extraout_x1_76;
                          if (uVar74 == 0xffffffff) {
                            uVar74 = (uint)*pbVar104;
                            local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                            pbVar77 = (byte *)(ulong)local_1ac;
                            goto LAB_00482a5c;
                          }
                        }
                        local_1b8 = local_1b8 + 1;
                        uVar73 = uVar73 - 1;
                        uVar74 = (uint)*pbVar104;
                        if ((uint)uVar109 != uVar74) goto LAB_00482a5c;
                        pbVar104 = pbVar104 + 1;
                        if (*pbVar104 == 0) break;
                        if (uVar73 == 0) goto LAB_00486b44;
                      }
                    }
LAB_00482a60:
                    auVar119._8_8_ = pbVar77;
                    auVar118._8_8_ = pbVar77;
                    auVar118._0_8_ = pbVar107;
                    if (*pbVar2 != 0) {
                      pbVar84 = pbVar2;
                      uVar78 = (ulong)ppbVar86;
                      do {
                        puVar62 = auVar118._0_8_;
                        ppbVar86 = (byte **)uVar78;
                        if (uVar85 == uVar78) {
                          ppbVar86 = (byte **)(uVar85 << 1);
                          if (ppbVar86 < 0x100) {
                            ppbVar86 = (byte **)0x100;
                          }
                          if ((long)uVar85 < 0) {
                            uVar87 = 0xffffffffffffffff;
LAB_00482afc:
                            iVar69 = FUN_004633d8(uVar87);
                            if (iVar69 == 0) {
                              puVar81 = puVar62;
                              if (local_1d0 == 0) {
                                puVar81 = (undefined1 *)0x0;
                              }
                              auVar118 = FUN_00438090(puVar81);
                              lVar91 = auVar118._0_8_;
                              if (lVar91 != 0) {
                                if (local_1d0 == 0) {
                                  local_1d0 = 1;
                                  FUN_00401d00(lVar91,puVar62,uVar85);
                                  auVar118._8_8_ = extraout_x1_19;
                                  auVar118._0_8_ = lVar91;
                                }
                                goto LAB_00482a78;
                              }
                              if (local_1d0 == 0) {
                                uVar98 = 0;
                                local_1b0 = -1;
                                auVar119 = auVar118;
                              }
                              else {
                                uVar98 = 0;
                                local_1b0 = -1;
                                FUN_00437fd0(puVar62);
                                auVar34._8_8_ = 0;
                                auVar34._0_8_ = extraout_x1_65;
                                auVar119 = auVar34 << 0x40;
                              }
                              goto LAB_00480610;
                            }
                          }
                          else {
                            uVar87 = (ulong)ppbVar86;
                            if (0x8000 < ppbVar86) goto LAB_00482afc;
                          }
                          uVar87 = uVar87 + 0xf & 0xfffffffffffffff0;
                          lVar91 = -(uVar87 + 0x10);
                          auVar118._8_8_ = puVar80 + uVar87 + lVar91;
                          auVar118._0_8_ = puVar80 + lVar91;
                          ppbVar86 = (byte **)(uVar87 + uVar78);
                          if (puVar62 != puVar80 + uVar87 + lVar91) {
                            ppbVar86 = (byte **)uVar87;
                          }
                          if (puVar62 == (undefined1 *)0x0) {
                            puVar80 = puVar80 + lVar91;
                          }
                          else {
                            auVar118 = FUN_00401d00((long)puVar80 + lVar91,puVar62,uVar85);
                            puVar80 = puVar80 + lVar91;
                          }
                        }
LAB_00482a78:
                        *(byte *)(auVar118._0_8_ + uVar85) = *pbVar84;
                        uVar85 = uVar85 + 1;
                        pbVar84 = pbVar84 + 1;
                        uVar78 = (ulong)ppbVar86;
                      } while (*pbVar84 != 0);
                      auVar119 = auVar118;
                    }
                    if (0 < (int)uVar98) {
                      uVar98 = uVar73;
                    }
                    goto LAB_004823f4;
                  }
                  pbVar77 = pbVar103;
LAB_00482a18:
                  if (pbVar84 != (byte *)0x0) {
LAB_00482a58:
                    uVar74 = (uint)*pbVar84;
LAB_00482a5c:
                    if (uVar74 == 0) goto LAB_00482a60;
                  }
LAB_00482a38:
                  auVar119._8_8_ = pbVar77;
                  if ((int)uVar109 != -1) {
                    local_1b8 = local_1b8 + -1;
                    FUN_00431fb0(param_1,uVar109 & 0xff);
                    auVar119._8_8_ = extraout_x1_18;
                  }
                  goto LAB_00482430;
                }
                uVar74 = (uint)*pbVar1;
              }
LAB_004825e4:
              auVar119._8_8_ = pbVar84;
              auVar117._8_8_ = pbVar84;
              auVar117._0_8_ = pbVar107;
              if (uVar74 != 0) {
                pbVar84 = pbVar1;
                uVar78 = (ulong)ppbVar86;
                do {
                  puVar62 = auVar117._0_8_;
                  ppbVar86 = (byte **)uVar78;
                  if (uVar85 == uVar78) {
                    ppbVar86 = (byte **)(uVar85 << 1);
                    if (ppbVar86 < 0x100) {
                      ppbVar86 = (byte **)0x100;
                    }
                    if ((long)uVar85 < 0) {
                      uVar87 = 0xffffffffffffffff;
LAB_0048267c:
                      iVar69 = FUN_004633d8(uVar87);
                      if (iVar69 == 0) {
                        puVar81 = puVar62;
                        if (local_1d0 == 0) {
                          puVar81 = (undefined1 *)0x0;
                        }
                        auVar117 = FUN_00438090(puVar81);
                        lVar91 = auVar117._0_8_;
                        if (lVar91 != 0) {
                          if (local_1d0 == 0) {
                            local_1d0 = 1;
                            FUN_00401d00(lVar91,puVar62,uVar85);
                            auVar117._8_8_ = extraout_x1_15;
                            auVar117._0_8_ = lVar91;
                          }
                          goto LAB_004825f8;
                        }
                        if (local_1d0 == 0) {
                          uVar98 = 0;
                          local_1b0 = -1;
                          auVar119 = auVar117;
                        }
                        else {
                          uVar98 = 0;
                          local_1b0 = -1;
                          FUN_00437fd0(puVar62);
                          auVar38._8_8_ = 0;
                          auVar38._0_8_ = extraout_x1_86;
                          auVar119 = auVar38 << 0x40;
                        }
                        goto LAB_00480610;
                      }
                    }
                    else {
                      uVar87 = (ulong)ppbVar86;
                      if (0x8000 < ppbVar86) goto LAB_0048267c;
                    }
                    uVar87 = uVar87 + 0xf & 0xfffffffffffffff0;
                    lVar91 = -(uVar87 + 0x10);
                    auVar117._8_8_ = puVar80 + uVar87 + lVar91;
                    auVar117._0_8_ = puVar80 + lVar91;
                    ppbVar86 = (byte **)(uVar87 + uVar78);
                    if (puVar62 != puVar80 + uVar87 + lVar91) {
                      ppbVar86 = (byte **)uVar87;
                    }
                    if (puVar62 == (undefined1 *)0x0) {
                      puVar80 = puVar80 + lVar91;
                    }
                    else {
                      auVar117 = FUN_00401d00((long)puVar80 + lVar91,puVar62,uVar85);
                      puVar80 = puVar80 + lVar91;
                    }
                  }
LAB_004825f8:
                  *(byte *)(auVar117._0_8_ + uVar85) = *pbVar84;
                  uVar85 = uVar85 + 1;
                  pbVar84 = pbVar84 + 1;
                  uVar78 = (ulong)ppbVar86;
                } while (*pbVar84 != 0);
                auVar119 = auVar117;
              }
              if (0 < (int)uVar98) {
                uVar98 = uVar73;
              }
              uVar68 = 1;
            }
            else {
              if (ppbVar86 == (byte **)uVar85) {
                uVar78 = (long)ppbVar86 << 1;
                if (uVar78 < 0x100) {
                  uVar78 = 0x100;
                }
                if ((long)ppbVar86 < 0) {
                  uVar87 = 0xffffffffffffffff;
LAB_00485254:
                  iVar69 = FUN_004633d8(uVar87);
                  if (iVar69 == 0) {
                    pbVar84 = pbVar107;
                    if (local_1d0 == 0) {
                      pbVar84 = (byte *)0x0;
                    }
                    auVar119 = FUN_00438090(pbVar84,uVar87);
                    lVar91 = auVar119._0_8_;
                    if (lVar91 != 0) {
                      ppbVar86 = (byte **)uVar78;
                      if (local_1d0 == 0) {
                        local_1d0 = 1;
                        FUN_00401d00(lVar91,pbVar107,uVar85);
                        auVar119._8_8_ = extraout_x1_61;
                        auVar119._0_8_ = lVar91;
                      }
                      goto LAB_004823dc;
                    }
                    if (local_1d0 == 0) {
                      uVar98 = 0;
                      local_1b0 = -1;
                    }
                    else {
                      uVar98 = 0;
                      local_1b0 = -1;
                      FUN_00437fd0(pbVar107);
                      auVar33._8_8_ = 0;
                      auVar33._0_8_ = extraout_x1_64;
                      auVar119 = auVar33 << 0x40;
                    }
                    goto LAB_00480610;
                  }
                  pbVar84 = extraout_x1_59;
                }
                else {
                  uVar87 = uVar78;
                  if (0x8000 < uVar78) goto LAB_00485254;
                }
                uVar78 = uVar87 + 0xf & 0xfffffffffffffff0;
                lVar91 = -(uVar78 + 0x10);
                puVar56 = puVar80 + lVar91;
                auVar119._8_8_ = pbVar84;
                auVar119._0_8_ = puVar80 + lVar91;
                puVar57 = puVar80 + lVar91;
                lVar58 = (long)puVar80 + lVar91;
                ppbVar86 = (byte **)(uVar78 + (long)ppbVar86);
                if (pbVar107 != puVar80 + uVar78 + lVar91) {
                  ppbVar86 = (byte **)uVar78;
                }
                puVar80 = puVar80 + lVar91;
                if (pbVar107 != (byte *)0x0) {
                  FUN_00401d00(lVar58,pbVar107,uVar85);
                  auVar119._8_8_ = extraout_x1_55;
                  auVar119._0_8_ = puVar57;
                  puVar80 = puVar56;
                }
              }
              else {
              }
LAB_004823dc:
              *(byte *)(auVar119._0_8_ + uVar85) = bVar89;
              uVar85 = uVar85 + 1;
              bVar66 = true;
            }
LAB_004823f4:
            pbVar107 = auVar119._0_8_;
            auVar31._8_8_ = (undefined *)0x80;
            auVar31._0_8_ = pbVar107;
            uVar78 = (ulong)ppbVar86;
            if (uVar98 == 0) {
LAB_00486c74:
              ppbVar86 = (byte **)uVar78;
              goto LAB_00482430;
            }
            if ((int)uVar109 == -1) {
              *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
              auVar119 = auVar31;
              goto LAB_00482430;
            }
          }
          auVar119._8_8_ = (undefined *)0x80;
          auVar119._0_8_ = pbVar107;
          pbVar84 = *(byte **)(param_1 + 2);
          ppbVar86 = (byte **)uVar78;
          if (pbVar84 < *(byte **)(param_1 + 4)) {
            *(byte **)(param_1 + 2) = pbVar84 + 1;
            uVar109 = (ulong)*pbVar84;
          }
          else {
            uVar74 = FUN_004318b0(param_1);
            uVar109 = (ulong)uVar74;
            if (uVar74 == 0xffffffff) goto code_r0x004826d0;
          }
          pbVar84 = (byte *)(ulong)uVar98;
          local_1b8 = local_1b8 + 1;
          uVar98 = uVar98 - (0 < (int)uVar98);
        } while( true );
      }
      puVar62 = puVar80;
      if (local_1f8 == (byte **)0x0) {
        puVar62 = puVar80 + -0x110;
        local_1b8 = puVar80 + -0x110;
        local_1f8 = (byte **)0x100;
      }
      auVar119._8_8_ = pbVar84;
      auVar119._0_8_ = local_1b8;
      *local_1b8 = (byte)uVar109;
      if (uVar98 == 0) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar68 = (uint)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_27;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      bVar89 = (byte)uVar68;
      iVar69 = *(int *)(puVar96[0xe] + (ulong)bVar89 * 4);
      auVar119._8_4_ = iVar69;
      auVar119._12_4_ = 0;
      if (iVar69 != 0x6e) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x1) goto LAB_00486a38;
        local_1b8[1] = bVar89;
      }
      else {
        uVar98 = uVar98 - 1;
        puVar80 = puVar62;
        if (local_1f8 == (byte **)0x1) {
LAB_00486a38:
          puVar80 = puVar62 + -0x110;
          puVar62[-0x110] = *local_1b8;
          local_1f8 = (byte **)((ulong)(local_1b8 == puVar62 + -0x10) + 0x100);
          local_1b8 = puVar62 + -0x110;
        }
        auVar119._8_8_ = local_1b8;
        auVar119._0_8_ = local_1b8;
        local_1b8[1] = bVar89;
        puVar62 = puVar80;
        if (uVar98 == 0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar109 = (ulong)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_75;
        auVar119._0_8_ = local_1b8;
        uVar109 = (ulong)uVar68;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      auVar119._8_8_ = uVar109 & 0xff;
      auVar119._0_8_ = local_1b8;
      pbVar107 = pbVar77 + 2;
      if (*(int *)(puVar96[0xe] + (uVar109 & 0xff) * 4) != 0x66) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      puVar80 = puVar62;
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x2) goto LAB_004869a8;
        local_1b8[2] = (byte)uVar109;
      }
      else {
        uVar98 = uVar98 - 1;
        if (local_1f8 == (byte **)0x2) {
LAB_004869a8:
          puVar80 = puVar62 + -0x110;
          local_1f8 = (byte **)0x102;
          if (local_1b8 != puVar62 + -0x10) {
            local_1f8 = (byte **)0x100;
          }
          *(undefined2 *)(puVar62 + -0x110) = *(undefined2 *)local_1b8;
          local_1b8 = puVar62 + -0x110;
        }
        else {
        }
        uVar85 = 3;
        local_1b8[2] = (byte)uVar109;
        if (uVar98 == 0) goto LAB_00482458;
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar109 = (ulong)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        uVar109 = (ulong)uVar68;
        if (uVar68 == 0xffffffff) {
          uVar85 = 3;
          local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
          goto LAB_00482458;
        }
      }
      uVar78 = (ulong)((uint)uVar109 & 0xff);
      if (*(int *)(puVar96[0xe] + uVar78 * 4) != 0x69) {
        uVar85 = 3;
        FUN_00431fb0(param_1,uVar78);
        goto LAB_00482458;
      }
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x3) goto LAB_00485b48;
        local_1b8[3] = (byte)uVar109;
        puVar62 = puVar80;
      }
      else {
        uVar98 = uVar98 - 1;
        puVar62 = puVar80;
        pbVar84 = local_1b8;
        if (local_1f8 == (byte **)0x3) {
LAB_00485b48:
          puVar62 = puVar80 + -0x110;
          pbVar84 = puVar80 + -0x110;
          *(undefined2 *)(puVar80 + -0x110) = *(undefined2 *)local_1b8;
          uVar78 = (ulong)local_1b8[2];
          local_1f8 = (byte **)0x103;
          if (local_1b8 != puVar80 + -0x10) {
            local_1f8 = (byte **)0x100;
          }
          puVar80[-0x10e] = local_1b8[2];
        }
        auVar119._8_8_ = uVar78;
        auVar119._0_8_ = pbVar84;
        pbVar84[3] = (byte)uVar109;
        local_1b8 = pbVar84;
        if (uVar98 == 0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar68 = (uint)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_71;
        auVar119._0_8_ = local_1b8;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      bVar89 = (byte)uVar68;
      iVar69 = *(int *)(puVar96[0xe] + (ulong)bVar89 * 4);
      auVar119._8_4_ = iVar69;
      auVar119._0_8_ = local_1b8;
      auVar119._12_4_ = 0;
      if (iVar69 != 0x6e) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x4) goto LAB_00485ac8;
        local_1b8[4] = bVar89;
      }
      else {
        uVar98 = uVar98 - 1;
        puVar80 = puVar62;
        if (local_1f8 == (byte **)0x4) {
LAB_00485ac8:
          puVar80 = puVar62 + -0x110;
          *(undefined4 *)(puVar62 + -0x110) = *(undefined4 *)local_1b8;
          local_1f8 = (byte **)0x104;
          if (local_1b8 != puVar62 + -0x10) {
            local_1f8 = (byte **)0x100;
          }
          local_1b8 = puVar62 + -0x110;
        }
        auVar119._8_8_ = local_1b8;
        auVar119._0_8_ = local_1b8;
        local_1b8[4] = bVar89;
        puVar62 = puVar80;
        if (uVar98 == 0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar68 = (uint)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_70;
        auVar119._0_8_ = local_1b8;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      bVar89 = (byte)uVar68;
      iVar69 = *(int *)(puVar96[0xe] + (ulong)bVar89 * 4);
      auVar119._8_4_ = iVar69;
      auVar119._0_8_ = local_1b8;
      auVar119._12_4_ = 0;
      if (iVar69 != 0x69) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x5) goto LAB_00485a3c;
        local_1b8[5] = bVar89;
      }
      else {
        uVar98 = uVar98 - 1;
        puVar80 = puVar62;
        if (local_1f8 == (byte **)0x5) {
LAB_00485a3c:
          puVar80 = puVar62 + -0x110;
          *(undefined4 *)(puVar62 + -0x110) = *(undefined4 *)local_1b8;
          local_1f8 = (byte **)0x105;
          if (local_1b8 != puVar62 + -0x10) {
            local_1f8 = (byte **)0x100;
          }
          *(undefined4 *)(puVar62 + -0x10f) = *(undefined4 *)(local_1b8 + 1);
          local_1b8 = puVar62 + -0x110;
        }
        auVar119._8_8_ = local_1b8;
        auVar119._0_8_ = local_1b8;
        local_1b8[5] = bVar89;
        puVar62 = puVar80;
        if (uVar98 == 0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar68 = (uint)*pbVar84;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_69;
        auVar119._0_8_ = local_1b8;
        if (uVar68 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      bVar89 = (byte)uVar68;
      iVar69 = *(int *)(puVar96[0xe] + (ulong)bVar89 * 4);
      auVar119._8_4_ = iVar69;
      auVar119._0_8_ = local_1b8;
      auVar119._12_4_ = 0;
      if (iVar69 != 0x74) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      if ((int)uVar98 < 1) {
        if (local_1f8 == (byte **)0x6) goto LAB_004859b0;
        local_1b8[6] = bVar89;
      }
      else {
        uVar98 = uVar98 - 1;
        puVar80 = puVar62;
        if (local_1f8 == (byte **)0x6) {
LAB_004859b0:
          puVar80 = puVar62 + -0x110;
          *(undefined4 *)(puVar62 + -0x110) = *(undefined4 *)local_1b8;
          local_1f8 = (byte **)0x106;
          if (local_1b8 != puVar62 + -0x10) {
            local_1f8 = (byte **)0x100;
          }
          *(undefined4 *)(puVar62 + -0x10e) = *(undefined4 *)(local_1b8 + 2);
          local_1b8 = puVar62 + -0x110;
        }
        auVar119._8_8_ = local_1b8;
        auVar119._0_8_ = local_1b8;
        local_1b8[6] = bVar89;
        puVar62 = puVar80;
        if (uVar98 == 0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      pbVar84 = *(byte **)(param_1 + 2);
      if (pbVar84 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar109 = (ulong)*pbVar84;
      }
      else {
        uVar98 = FUN_004318b0(param_1);
        auVar119._8_8_ = extraout_x1_68;
        auVar119._0_8_ = local_1b8;
        uVar109 = (ulong)uVar98;
        if (uVar98 == 0xffffffff) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      auVar119._8_8_ = uVar109 & 0xff;
      auVar119._0_8_ = local_1b8;
      pbVar107 = pbVar77 + 7;
      if (*(int *)(puVar96[0xe] + (uVar109 & 0xff) * 4) != 0x79) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      puVar80 = puVar62;
      if (local_1f8 == (byte **)0x7) {
        puVar80 = puVar62 + -0x110;
        *(undefined4 *)(puVar62 + -0x110) = *(undefined4 *)local_1b8;
        local_1f8 = (byte **)0x100;
        if (local_1b8 == puVar62 + -0x10) {
          local_1f8 = (byte **)0x107;
        }
        *(undefined4 *)(puVar62 + -0x10d) = *(undefined4 *)(local_1b8 + 3);
        local_1b8 = puVar62 + -0x110;
      }
      uVar85 = 8;
      local_1b8[7] = (byte)uVar109;
    }
    goto LAB_00482458;
  case 0x43:
switchD_00480f30_caseD_43:
    local_1e0 = param_2;
    break;
  case 0x53:
switchD_00480f30_caseD_53:
    local_1e0 = param_2;
    goto LAB_00481c98;
  case 0x58:
  case 0x78:
    uVar83 = 0x10;
    pbVar84 = pbVar107;
    local_1e0 = param_2;
    goto LAB_0048113c;
  case 0x5b:
switchD_00480f00_caseD_5b:
    pbVar84 = local_1e0;
    pbVar77 = pbVar107;
    goto LAB_0048096c;
  case 99:
switchD_00480f30_caseD_63:
    pbVar84 = local_160;
    pbVar77 = pbVar107 + 1;
    local_1e0 = param_2;
    if ((local_1f0 & 1) == 0) {
      if (uVar98 == 0xffffffff) {
        uVar98 = 1;
      }
      if ((local_1f0 >> 3 & 1) == 0) {
        iVar67 = (int)local_148;
        if ((local_1f0 & 0x2100) == 0) {
          if (uVar108 == 0) {
            if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1))
            {
              pbVar84 = local_158 + iVar67;
              pbVar103 = local_158;
            }
            else {
              pbVar103 = local_160 + 0xf;
              local_160 = (byte *)((ulong)pbVar103 & 0xfffffffffffffff8);
              pbVar103 = (byte *)((ulong)pbVar103 & 0xfffffffffffffff8);
            }
          }
          else {
            bVar90 = false;
            bVar66 = false;
            local_b8 = param_3[3];
            pbVar84 = (byte *)*param_3;
            local_c8 = param_3[1];
            local_d0 = pbVar84;
            local_c0 = param_3[2];
            pbVar103 = (byte *)(local_b8 & 0xffffffff);
            pbVar104 = pbVar84;
            while( true ) {
              uVar108 = uVar108 - 1;
              iVar67 = (int)pbVar103;
              if (uVar108 == 0) break;
              if (iVar67 < 0) {
                pbVar103 = (byte *)(ulong)(iVar67 + 8U);
                if ((int)(iVar67 + 8U) < 1) {
                  bVar90 = true;
                }
                else {
                  bVar90 = true;
                  pbVar84 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
                  bVar66 = true;
                  pbVar104 = pbVar84;
                }
              }
              else {
                bVar66 = true;
                pbVar84 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
                pbVar104 = pbVar84;
              }
            }
            if (bVar66) {
              local_d0 = pbVar104;
            }
            if (bVar90) {
              local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
              local_b8 = CONCAT44(local_b8._4_4_,iVar67);
            }
            if (iVar67 < 0) {
              local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
              if (iVar67 + 8 < 1) {
                pbVar84 = (byte *)(param_3[1] + (long)iVar67);
                goto LAB_00485dc4;
              }
            }
            pbVar103 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
            local_d0 = pbVar103;
          }
LAB_00485dc4:
          auVar119._8_8_ = pbVar103;
          local_240 = *(byte **)pbVar84;
          if (local_240 == (byte *)0x0) {
            uVar98 = 2;
            goto LAB_00480610;
          }
        }
        else {
          if (uVar108 == 0) {
            if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1))
            {
              local_200 = local_158 + iVar67;
              pbVar84 = local_158;
            }
            else {
              local_200 = local_160;
              pbVar84 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
              local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            }
          }
          else {
            bVar90 = false;
            bVar66 = false;
            local_c8 = param_3[1];
            local_c0 = param_3[2];
            local_b8 = param_3[3];
            pbVar84 = (byte *)(local_b8 & 0xffffffff);
            local_200 = (byte *)*param_3;
            while( true ) {
              uVar108 = uVar108 - 1;
              iVar67 = (int)pbVar84;
              if (uVar108 == 0) break;
              if (iVar67 < 0) {
                pbVar84 = (byte *)(ulong)(iVar67 + 8U);
                if ((int)(iVar67 + 8U) < 1) {
                  bVar90 = true;
                }
                else {
                  bVar90 = true;
                  local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                  bVar66 = true;
                }
              }
              else {
                bVar66 = true;
                local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
              }
            }
            local_d0 = (byte *)*param_3;
            if (bVar66) {
              local_d0 = local_200;
            }
            if (bVar90) {
              local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
              local_b8 = CONCAT44(local_b8._4_4_,iVar67);
            }
            if (iVar67 < 0) {
              local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
              if (iVar67 + 8 < 1) {
                local_200 = (byte *)(local_c8 + iVar67);
                goto LAB_004820a8;
              }
            }
            pbVar84 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
            local_d0 = pbVar84;
          }
LAB_004820a8:
          auVar119._8_8_ = pbVar84;
          local_200 = *(byte **)local_200;
          if (local_200 == (byte *)0x0) {
            uVar98 = 2;
            goto LAB_00480610;
          }
          uVar83 = uVar98;
          if (0x400 < (int)uVar98) {
            uVar83 = 0x400;
          }
          local_218 = (byte *)(long)(int)uVar83;
          auVar113 = FUN_00437870();
          auVar119._8_8_ = auVar113._8_8_;
          local_240 = auVar113._0_8_;
          *(byte **)local_200 = local_240;
          if (local_240 == (byte *)0x0) {
            uVar98 = 2;
            if ((local_1f0 & 0x2000) != 0) {
              uVar98 = 0;
              local_1b0 = -1;
            }
            goto LAB_00480610;
          }
          if ((local_1a8 == (ulong *)0x0) || (uVar109 = *local_1a8, uVar109 == 0x20)) {
            puVar62 = puVar80 + -0x120;
            uVar85 = 1;
            uVar109 = 0;
            *(undefined8 *)(puVar80 + -0x120) = 0;
            *(ulong **)(puVar80 + -0x118) = local_1a8;
            local_1a8 = (ulong *)(puVar80 + -0x120);
          }
          else {
            uVar85 = uVar109 + 1;
            puVar62 = puVar80;
          }
          *local_1a8 = uVar85;
          local_1a8[uVar109 + 2] = (ulong)local_200;
          puVar80 = puVar62;
        }
      }
      if (iVar69 == -1) {
        *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00485790:
        auVar16._8_8_ = pbVar88;
        auVar16._0_8_ = local_1b8;
        auVar119._8_8_ = pbVar88;
        uVar98 = 1;
        if (local_1b0 == 0) {
          local_1b0 = -1;
          auVar119 = auVar16;
        }
        goto LAB_00480610;
      }
      pbVar103 = *(byte **)(param_1 + 2);
      if (pbVar103 < *(byte **)(param_1 + 4)) {
        pbVar84 = pbVar103 + 1;
        *(byte **)(param_1 + 2) = pbVar84;
        uVar109 = (ulong)*pbVar103;
      }
      else {
        uVar83 = FUN_004318b0(param_1);
        uVar109 = (ulong)uVar83;
        pbVar84 = extraout_x1_72;
        if (uVar83 == 0xffffffff) {
          pbVar88 = extraout_x1_72;
          goto LAB_00485790;
        }
      }
      if ((local_1f0 & 8) == 0) {
        lVar91 = (long)(int)uVar98;
        pbVar107 = pbVar77;
        pbVar84 = local_240;
        pbVar103 = local_218;
        do {
          uVar98 = uVar98 - 1;
          local_218 = pbVar103;
          if (((local_1f0 & 0x2100) != 0) && (pbVar84 == pbVar103 + *(long *)local_200)) {
            local_218 = (byte *)(long)(int)uVar98;
            if ((long)pbVar103 < (long)(pbVar77 + (lVar91 - (long)pbVar107))) {
              local_218 = pbVar103;
            }
            local_218 = pbVar103 + (long)local_218;
            lVar79 = FUN_00438090(*(long *)local_200,local_218);
            if (lVar79 == 0) {
              local_218 = pbVar103 + 1;
              auVar113 = FUN_00438090(*(undefined8 *)local_200,local_218);
              auVar119._8_8_ = auVar113._8_8_;
              lVar79 = auVar113._0_8_;
              if (lVar79 == 0) {
                uVar98 = 0;
                local_1b0 = -1;
                goto LAB_00480610;
              }
              *(long *)local_200 = lVar79;
              pbVar84 = pbVar103 + lVar79;
            }
            else {
              pbVar84 = pbVar103 + lVar79;
              *(long *)local_200 = lVar79;
            }
          }
          *pbVar84 = (byte)uVar109;
          local_240 = pbVar84 + 1;
          if ((int)uVar98 < 1) goto LAB_004832d8;
          pbVar84 = *(byte **)(param_1 + 2);
          if (pbVar84 < *(byte **)(param_1 + 4)) {
            *(byte **)(param_1 + 2) = pbVar84 + 1;
            uVar109 = (ulong)*pbVar84;
          }
          else {
            uVar83 = FUN_004318b0(param_1);
            uVar109 = (ulong)uVar83;
            if (uVar83 == 0xffffffff) goto code_r0x004832bc;
          }
          pbVar107 = pbVar107 + 1;
          pbVar84 = local_240;
          pbVar103 = local_218;
        } while( true );
      }
      if (1 < (int)uVar98) {
        do {
          pbVar84 = *(byte **)(param_1 + 2);
          if (pbVar84 < *(byte **)(param_1 + 4)) {
            *(byte **)(param_1 + 2) = pbVar84 + 1;
            auVar116._1_7_ = 0;
            auVar116[0] = *pbVar84;
            auVar116._8_8_ = pbVar84 + 1;
          }
          else {
            auVar116 = FUN_004318b0(param_1);
            if (auVar116._0_4_ == -1) {
              uVar109 = auVar116._0_8_ & 0xffffffff;
              local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
              pbVar84 = local_198;
              goto LAB_00482198;
            }
          }
          pbVar84 = auVar116._8_8_;
          pbVar77 = pbVar77 + 1;
        } while (pbVar77 != pbVar107 + (ulong)(uVar98 - 2) + 2);
        uVar109 = auVar116._0_8_ & 0xffffffff;
      }
LAB_00482198:
      pbVar107 = pbVar77;
      bVar66 = false;
      goto LAB_00480564;
    }
    break;
  case 100:
switchD_00480f30_caseD_64:
    local_1f0 = local_1f0 | 0x40;
    goto LAB_0048112c;
  case 0x69:
switchD_00480f30_caseD_69:
    uVar83 = 0;
    local_1f0 = local_1f0 | 0x40;
    goto LAB_00481130;
  case 0x6e:
switchD_00480f30_caseD_6e:
    pbVar77 = local_160;
    bVar66 = false;
    local_1e0 = param_2;
    if ((local_1f0 >> 3 & 1) != 0) goto LAB_00480714;
    iVar69 = (int)local_148;
    pbVar84 = local_158;
    if ((local_1f0 & 1) == 0) {
      if ((local_1f0 >> 2 & 1) == 0) {
        if ((local_1f0 >> 9 & 1) == 0) {
          if (uVar108 != 0) {
            bVar90 = false;
            bVar66 = false;
            pbVar77 = (byte *)*param_3;
            local_c8 = param_3[1];
            local_b8 = param_3[3];
            local_d0 = pbVar77;
            local_c0 = param_3[2];
            pbVar84 = (byte *)(local_b8 & 0xffffffff);
            do {
              iVar69 = (int)pbVar84;
              while( true ) {
                uVar108 = uVar108 - 1;
                if (uVar108 == 0) {
                  if (bVar66) {
                    local_d0 = pbVar77;
                  }
                  if (bVar90) {
                    local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
                    local_b8 = CONCAT44(local_b8._4_4_,iVar69);
                  }
                  if (iVar69 < 0) {
                    local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
                    if (iVar69 + 8 < 1) {
                      pbVar77 = (byte *)(param_3[1] + (long)iVar69);
                      goto LAB_00487568;
                    }
                  }
                  pbVar84 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                  local_d0 = pbVar84;
                  goto LAB_00487568;
                }
                if (iVar69 < 0) break;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
              pbVar84 = (byte *)(ulong)(iVar69 + 8U);
              if ((int)(iVar69 + 8U) < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
            } while( true );
          }
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            pbVar77 = local_158 + iVar69;
          }
          else {
            pbVar84 = local_160 + 0xf;
            local_160 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
            pbVar84 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
          }
LAB_00487568:
          bVar66 = false;
          **(undefined4 **)pbVar77 = (int)pbVar107;
        }
        else {
          if (uVar108 != 0) {
            bVar90 = false;
            bVar66 = false;
            pbVar77 = (byte *)*param_3;
            local_c8 = param_3[1];
            uVar85 = param_3[3];
            local_d0 = pbVar77;
            local_c0 = param_3[2];
            local_b8 = uVar85;
            uVar85 = local_b8;
            local_b8._0_4_ = (uint)uVar85;
            pbVar84 = (byte *)(uVar85 & 0xffffffff);
            do {
              iVar69 = (int)pbVar84;
              while( true ) {
                uVar108 = uVar108 - 1;
                if (uVar108 == 0) {
                  if (bVar66) {
                    local_d0 = pbVar77;
                  }
                  if (bVar90) {
                    local_b8._4_4_ = (undefined4)(uVar85 >> 0x20);
                    uVar85 = local_b8;
                  }
                  local_b8 = uVar85;
                  if (iVar69 < 0) {
                    local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
                    if (iVar69 + 8 < 1) {
                      pbVar77 = (byte *)(param_3[1] + (long)iVar69);
                      goto LAB_00487648;
                    }
                  }
                  pbVar84 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                  local_d0 = pbVar84;
                  goto LAB_00487648;
                }
                if (iVar69 < 0) break;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
              local_b8._0_4_ = iVar69 + 8;
              pbVar84 = (byte *)(ulong)(uint)local_b8;
              if ((int)(uint)local_b8 < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
            } while( true );
          }
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            pbVar77 = local_158 + iVar69;
          }
          else {
            pbVar84 = local_160 + 0xf;
            local_160 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
            pbVar84 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
          }
LAB_00487648:
          bVar66 = false;
          **(undefined1 **)pbVar77 = (char)pbVar107;
        }
      }
      else {
        if (uVar108 == 0) {
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            pbVar77 = local_158 + iVar69;
          }
          else {
            pbVar84 = local_160 + 0xf;
            local_160 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
            pbVar84 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
          }
        }
        else {
          bVar90 = false;
          bVar66 = false;
          pbVar77 = (byte *)*param_3;
          local_c8 = param_3[1];
          local_b8 = param_3[3];
          local_d0 = pbVar77;
          local_c0 = param_3[2];
          pbVar103 = (byte *)(local_b8 & 0xffffffff);
          pbVar84 = pbVar103;
          while( true ) {
            uVar108 = uVar108 - 1;
            iVar69 = (int)pbVar84;
            if (uVar108 == 0) break;
            if (iVar69 < 0) {
              uVar98 = iVar69 + 8;
              pbVar103 = (byte *)(ulong)uVar98;
              if ((int)uVar98 < 1) {
                pbVar84 = (byte *)(ulong)uVar98;
                bVar90 = true;
              }
              else {
                bVar90 = true;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar84 = pbVar103;
              }
            }
            else {
              bVar66 = true;
              pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            }
          }
          if (bVar66) {
            local_d0 = pbVar77;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,(int)pbVar103);
          }
          if (iVar69 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
            if (iVar69 + 8 < 1) {
              pbVar77 = (byte *)(param_3[1] + (long)iVar69);
              goto LAB_00483394;
            }
          }
          pbVar84 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
          local_d0 = pbVar84;
        }
LAB_00483394:
        bVar66 = false;
        **(undefined2 **)pbVar77 = (short)pbVar107;
      }
    }
    else {
      if (uVar108 == 0) {
        if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
          pbVar77 = local_158 + iVar69;
        }
        else {
          pbVar84 = local_160 + 0xf;
          local_160 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
          pbVar84 = (byte *)((ulong)pbVar84 & 0xfffffffffffffff8);
        }
      }
      else {
        bVar90 = false;
        bVar66 = false;
        pbVar77 = (byte *)*param_3;
        local_c8 = param_3[1];
        local_b8 = param_3[3];
        local_d0 = pbVar77;
        local_c0 = param_3[2];
        pbVar84 = (byte *)(local_b8 & 0xffffffff);
        while( true ) {
          uVar108 = uVar108 - 1;
          iVar69 = (int)pbVar84;
          if (uVar108 == 0) break;
          if (iVar69 < 0) {
            pbVar84 = (byte *)(ulong)(iVar69 + 8U);
            if ((int)(iVar69 + 8U) < 1) {
              bVar90 = true;
            }
            else {
              bVar90 = true;
              pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
              bVar66 = true;
            }
          }
          else {
            bVar66 = true;
            pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
          }
        }
        if (bVar66) {
          local_d0 = pbVar77;
        }
        if (bVar90) {
          local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,iVar69);
        }
        if (iVar69 < 0) {
          local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
          if (iVar69 + 8 < 1) {
            pbVar77 = (byte *)(param_3[1] + (long)iVar69);
            goto LAB_00482010;
          }
        }
        pbVar84 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
        local_d0 = pbVar84;
      }
LAB_00482010:
      bVar66 = false;
      **(long **)pbVar77 = (long)pbVar107;
    }
    goto LAB_00480564;
  case 0x6f:
switchD_00480f30_caseD_6f:
    uVar83 = 8;
    goto LAB_00481130;
  case 0x70:
switchD_00480f30_caseD_70:
    uVar83 = 0x10;
    local_1f0 = local_1f0 & 0xfffffff9 | 0x1001;
    goto LAB_00481130;
  case 0x73:
switchD_00480f30_caseD_73:
    pbVar84 = local_160;
    local_1e0 = param_2;
    if ((local_1f0 & 1) != 0) {
LAB_00481c98:
      uVar83 = local_1f0 & 8;
      if ((local_1f0 >> 3 & 1) == 0) {
        iVar67 = (int)local_148;
        if ((local_1f0 & 0x2100) == 0) {
          if (uVar108 != 0) {
            bVar90 = false;
            bVar66 = false;
            local_c8 = param_3[1];
            local_d0 = (byte *)*param_3;
            local_c0 = param_3[2];
            uVar109 = param_3[3];
            local_b8._0_4_ = (uint)uVar109;
            pbVar77 = (byte *)(uVar109 & 0xffffffff);
            local_230 = local_d0;
            pbVar84 = local_d0;
            do {
              iVar67 = (int)pbVar77;
              while( true ) {
                uVar108 = uVar108 - 1;
                if (uVar108 == 0) {
                  if (bVar66) {
                    local_d0 = pbVar84;
                  }
                  if (bVar90) {
                    local_b8._4_4_ = (undefined4)(uVar109 >> 0x20);
                    uVar109 = local_b8;
                  }
                  local_b8 = uVar109;
                  if (iVar67 < 0) {
                    local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
                    if (iVar67 + 8 < 1) {
                      local_230 = (byte *)(local_c8 + iVar67);
                      goto LAB_00483ad0;
                    }
                  }
                  pbVar77 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
                  local_d0 = pbVar77;
                  goto LAB_00483ad0;
                }
                if (iVar67 < 0) break;
                local_230 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar84 = local_230;
              }
              local_b8._0_4_ = iVar67 + 8;
              pbVar77 = (byte *)(ulong)(uint)local_b8;
              if ((int)(uint)local_b8 < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                local_230 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar84 = local_230;
              }
            } while( true );
          }
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            local_230 = local_158 + iVar67;
            pbVar77 = local_158;
          }
          else {
            local_230 = local_160;
            pbVar77 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
LAB_00483ad0:
          auVar119._8_8_ = pbVar77;
          local_230 = *(byte **)local_230;
          if (local_230 == (byte *)0x0) {
            uVar98 = 2;
            goto LAB_00480610;
          }
        }
        else {
          if (uVar108 != 0) {
            bVar90 = false;
            bVar66 = false;
            local_c0 = param_3[2];
            local_b8 = param_3[3];
            local_d0 = (byte *)*param_3;
            local_c8 = param_3[1];
            pbVar77 = (byte *)(local_b8 & 0xffffffff);
            local_200 = local_d0;
            pbVar84 = local_d0;
            do {
              iVar67 = (int)pbVar77;
              while( true ) {
                uVar108 = uVar108 - 1;
                if (uVar108 == 0) {
                  if (bVar66) {
                    local_d0 = pbVar84;
                  }
                  if (bVar90) {
                    local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
                    local_b8 = CONCAT44(local_b8._4_4_,iVar67);
                  }
                  if (iVar67 < 0) {
                    local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
                    if (iVar67 + 8 < 1) {
                      local_200 = (byte *)(local_c8 + iVar67);
                      goto LAB_00481cd4;
                    }
                  }
                  pbVar77 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                  local_d0 = pbVar77;
                  goto LAB_00481cd4;
                }
                if (iVar67 < 0) break;
                local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar84 = local_200;
              }
              pbVar77 = (byte *)(ulong)(iVar67 + 8U);
              if ((int)(iVar67 + 8U) < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar84 = local_200;
              }
            } while( true );
          }
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            local_200 = local_158 + iVar67;
            pbVar77 = local_158;
          }
          else {
            local_200 = local_160;
            pbVar77 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
LAB_00481cd4:
          auVar119._8_8_ = pbVar77;
          local_200 = *(byte **)local_200;
          if (local_200 == (byte *)0x0) {
            uVar98 = 2;
            goto LAB_00480610;
          }
          auVar113 = FUN_00437870(400);
          auVar119._8_8_ = auVar113._8_8_;
          local_230 = auVar113._0_8_;
          *(byte **)local_200 = local_230;
          if (local_230 == (byte *)0x0) {
            uVar98 = 2;
            if ((local_1f0 & 0x2000) != 0) {
              uVar98 = 0;
              local_1b0 = -1;
            }
            goto LAB_00480610;
          }
          if ((local_1a8 == (ulong *)0x0) || (uVar109 = *local_1a8, uVar109 == 0x20)) {
            puVar62 = puVar80 + -0x120;
            uVar85 = 1;
            uVar109 = 0;
            *(undefined8 *)(puVar80 + -0x120) = 0;
            *(ulong **)(puVar80 + -0x118) = local_1a8;
            local_1a8 = (ulong *)(puVar80 + -0x120);
          }
          else {
            uVar85 = uVar109 + 1;
            puVar62 = puVar80;
          }
          *local_1a8 = uVar85;
          local_1a8[uVar109 + 2] = (ulong)local_200;
          local_218 = (byte *)0x64;
          puVar80 = puVar62;
        }
      }
      pbVar77 = local_200;
      if (iVar69 != -1) {
        pbVar84 = *(byte **)(param_1 + 2);
        if (pbVar84 < *(byte **)(param_1 + 4)) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar109 = (ulong)*pbVar84;
        }
        else {
          uVar108 = FUN_004318b0(param_1);
          uVar109 = (ulong)uVar108;
          if (uVar108 == 0xffffffff) {
            pbVar88 = extraout_x1_24;
            goto LAB_00482cb8;
          }
        }
        local_d0 = (byte *)0x0;
        pbVar107 = pbVar107 + 1;
        if ((*(ushort *)(puVar96[0xd] + (long)(int)uVar109 * 2) >> 0xd & 1) == 0) {
          do {
            local_120[0] = CONCAT71(local_120[0]._1_7_,(char)uVar109);
            pbVar103 = local_230;
            if (uVar83 != 0) {
              pbVar103 = (byte *)0x0;
            }
            while( true ) {
              auVar119 = FUN_0048b8c8(pbVar103,local_120,1,&local_d0);
              pbVar84 = auVar119._8_8_;
              if (auVar119._0_8_ != -2) break;
              pbVar84 = *(byte **)(param_1 + 2);
              if (pbVar84 < *(byte **)(param_1 + 4)) {
                pbVar107 = pbVar107 + 1;
                *(byte **)(param_1 + 2) = pbVar84 + 1;
                uVar109 = (ulong)*pbVar84;
                local_120[0] = CONCAT71(local_120[0]._1_7_,*pbVar84);
              }
              else {
                uVar108 = FUN_004318b0(param_1);
                uVar109 = (ulong)uVar108;
                if (uVar108 == 0xffffffff) {
                  auVar119._8_8_ = 0x54;
                  uVar98 = 4;
                  pbVar88[0x80] = 0x54;
                  pbVar88[0x81] = 0;
                  pbVar88[0x82] = 0;
                  pbVar88[0x83] = 0;
                  goto LAB_00480610;
                }
                pbVar107 = pbVar107 + 1;
                local_120[0] = CONCAT71(local_120[0]._1_7_,(char)uVar108);
              }
            }
            if (auVar119._0_8_ != 1) {
              auVar119._8_8_ = 0x54;
              uVar98 = 4;
              pbVar88[0x80] = 0x54;
              pbVar88[0x81] = 0;
              pbVar88[0x82] = 0;
              pbVar88[0x83] = 0;
              goto LAB_00480610;
            }
            local_230 = local_230 + 4;
            if ((uVar83 == 0) && ((local_1f0 & 0x2100) != 0)) {
              lVar91 = (long)local_218 * 4;
              pbVar84 = (byte *)(*(long *)local_200 + lVar91);
              if (local_230 == pbVar84) {
                auVar119 = FUN_00438090(*(long *)local_200,(long)local_218 << 3);
                pbVar84 = auVar119._8_8_;
                lVar79 = auVar119._0_8_;
                if (lVar79 == 0) {
                  local_218 = local_218 + 1;
                  auVar113 = FUN_00438090(*(undefined8 *)local_200,lVar91 + 4);
                  pbVar84 = auVar113._8_8_;
                  auVar119._8_8_ = pbVar84;
                  lVar79 = auVar113._0_8_;
                  if (lVar79 == 0) {
                    if (local_1f0 >> 0xd == 0) {
                      uVar98 = 2;
                      local_200 = (byte *)0x0;
                      local_1b0 = local_1b0 + 1;
                      auVar119._8_4_ = local_1b0;
                      auVar119._12_4_ = 0;
                      *(undefined4 *)(*(long *)pbVar77 + lVar91 + -4) = 0;
                    }
                    else {
                      uVar98 = 0;
                      local_1b0 = -1;
                    }
                    goto LAB_00480610;
                  }
                  local_230 = (byte *)(lVar79 + lVar91);
                  *(long *)local_200 = lVar79;
                }
                else {
                  local_230 = (byte *)(lVar79 + lVar91);
                  local_218 = (byte *)((long)local_218 << 1);
                  *(long *)local_200 = lVar79;
                }
              }
            }
            if ((0 < (int)uVar98) && (uVar98 = uVar98 - 1, uVar98 == 0)) goto LAB_00480dd4;
            pbVar84 = *(byte **)(param_1 + 2);
            if (pbVar84 < *(byte **)(param_1 + 4)) {
              *(byte **)(param_1 + 2) = pbVar84 + 1;
              uVar109 = (ulong)*pbVar84;
            }
            else {
              uVar108 = FUN_004318b0(param_1);
              uVar109 = (ulong)uVar108;
              if (uVar108 == 0xffffffff) {
                local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                pbVar84 = local_198;
                goto LAB_00480dd4;
              }
            }
            pbVar107 = pbVar107 + 1;
          } while ((*(ushort *)(puVar96[0xd] + (long)(int)uVar109 * 2) >> 0xd & 1) == 0);
        }
        pbVar107 = pbVar107 + -1;
        FUN_00431fb0(param_1,uVar109 & 0xff);
        pbVar84 = extraout_x1_03;
LAB_00480dd4:
        if (uVar83 == 0) {
          pbVar84 = (byte *)(ulong)local_1f0;
          local_230[0] = 0;
          local_230[1] = 0;
          local_230[2] = 0;
          local_230[3] = 0;
          if (((local_1f0 & 0x2100) != 0) &&
             (pbVar84 = local_230 + 4 + -*(long *)local_200,
             local_218 != (byte *)((long)pbVar84 >> 2))) {
            auVar119 = FUN_00438090();
            pbVar84 = auVar119._8_8_;
            if (auVar119._0_8_ != 0) {
              *(long *)local_200 = auVar119._0_8_;
            }
          }
          local_1b0 = local_1b0 + 1;
          local_200 = (byte *)0x0;
          local_230 = local_230 + 4;
        }
        goto LAB_00480e30;
      }
      *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00482cb8:
      auVar14._8_8_ = pbVar88;
      auVar14._0_8_ = local_1b8;
      auVar119._8_8_ = pbVar88;
      uVar98 = 1;
      if (local_1b0 == 0) {
        local_1b0 = -1;
        auVar119 = auVar14;
      }
      goto LAB_00480610;
    }
    if ((local_1f0 >> 3 & 1) == 0) {
      iVar67 = (int)local_148;
      if ((local_1f0 & 0x2100) == 0) {
        if (uVar108 == 0) {
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            pbVar84 = local_158 + iVar67;
            pbVar77 = local_158;
          }
          else {
            pbVar77 = local_160 + 0xf;
            local_160 = (byte *)((ulong)pbVar77 & 0xfffffffffffffff8);
            pbVar77 = (byte *)((ulong)pbVar77 & 0xfffffffffffffff8);
          }
        }
        else {
          bVar90 = false;
          bVar66 = false;
          pbVar84 = (byte *)*param_3;
          local_c8 = param_3[1];
          local_b8 = param_3[3];
          local_d0 = pbVar84;
          local_c0 = param_3[2];
          pbVar77 = (byte *)(local_b8 & 0xffffffff);
          while( true ) {
            uVar108 = uVar108 - 1;
            iVar67 = (int)pbVar77;
            if (uVar108 == 0) break;
            if (iVar67 < 0) {
              pbVar77 = (byte *)(ulong)(iVar67 + 8U);
              if ((int)(iVar67 + 8U) < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                pbVar84 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
            }
            else {
              bVar66 = true;
              pbVar84 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
            }
          }
          if (bVar66) {
            local_d0 = pbVar84;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,iVar67);
          }
          if (iVar67 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
            if (iVar67 + 8 < 1) {
              pbVar84 = (byte *)(param_3[1] + (long)iVar67);
              goto LAB_00486808;
            }
          }
          pbVar77 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
          local_d0 = pbVar77;
        }
LAB_00486808:
        auVar119._8_8_ = pbVar77;
        local_240 = *(byte **)pbVar84;
        if (local_240 == (byte *)0x0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
      }
      else {
        if (uVar108 == 0) {
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            local_200 = local_158 + iVar67;
            pbVar84 = local_158;
          }
          else {
            local_200 = local_160;
            pbVar84 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
        }
        else {
          bVar90 = false;
          bVar66 = false;
          local_c0 = param_3[2];
          local_b8 = param_3[3];
          local_d0 = (byte *)*param_3;
          local_c8 = param_3[1];
          pbVar103 = (byte *)(local_b8 & 0xffffffff);
          local_200 = local_d0;
          pbVar84 = pbVar103;
          pbVar77 = local_d0;
          while( true ) {
            uVar108 = uVar108 - 1;
            iVar67 = (int)pbVar84;
            if (uVar108 == 0) break;
            if (iVar67 < 0) {
              uVar83 = iVar67 + 8;
              pbVar103 = (byte *)(ulong)uVar83;
              if ((int)uVar83 < 1) {
                pbVar84 = (byte *)(ulong)uVar83;
                bVar90 = true;
              }
              else {
                bVar90 = true;
                local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
                pbVar84 = pbVar103;
                pbVar77 = local_200;
              }
            }
            else {
              bVar66 = true;
              local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
              pbVar77 = local_200;
            }
          }
          if (bVar66) {
            local_d0 = pbVar77;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,(int)pbVar103);
          }
          if (iVar67 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
            if (iVar67 + 8 < 1) {
              local_200 = (byte *)(local_c8 + iVar67);
              goto LAB_00481ad4;
            }
          }
          pbVar84 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
          local_d0 = pbVar84;
        }
LAB_00481ad4:
        auVar119._8_8_ = pbVar84;
        local_200 = *(byte **)local_200;
        if (local_200 == (byte *)0x0) {
          uVar98 = 2;
          goto LAB_00480610;
        }
        auVar113 = FUN_00437870(100);
        auVar119._8_8_ = auVar113._8_8_;
        local_240 = auVar113._0_8_;
        *(byte **)local_200 = local_240;
        if (local_240 == (byte *)0x0) {
          uVar98 = 2;
          if ((local_1f0 & 0x2000) != 0) {
            uVar98 = 0;
            local_1b0 = -1;
          }
          goto LAB_00480610;
        }
        if ((local_1a8 == (ulong *)0x0) || (uVar109 = *local_1a8, uVar109 == 0x20)) {
          puVar62 = puVar80 + -0x120;
          uVar85 = 1;
          uVar109 = 0;
          *(undefined8 *)(puVar80 + -0x120) = 0;
          *(ulong **)(puVar80 + -0x118) = local_1a8;
          local_1a8 = (ulong *)(puVar80 + -0x120);
        }
        else {
          uVar85 = uVar109 + 1;
          puVar62 = puVar80;
        }
        *local_1a8 = uVar85;
        local_1a8[uVar109 + 2] = (ulong)local_200;
        local_218 = (byte *)0x64;
        puVar80 = puVar62;
      }
    }
    pbVar77 = local_200;
    if (iVar69 == -1) {
      *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_004856d0:
      auVar13._8_8_ = pbVar88;
      auVar13._0_8_ = local_1b8;
      auVar119._8_8_ = pbVar88;
      uVar98 = 1;
      if (local_1b0 == 0) {
        local_1b0 = -1;
        auVar119 = auVar13;
      }
      goto LAB_00480610;
    }
    pbVar84 = *(byte **)(param_1 + 2);
    if (pbVar84 < *(byte **)(param_1 + 4)) {
      *(byte **)(param_1 + 2) = pbVar84 + 1;
      uVar109 = (ulong)*pbVar84;
    }
    else {
      uVar83 = FUN_004318b0(param_1);
      uVar109 = (ulong)uVar83;
      if (uVar83 == 0xffffffff) {
        pbVar88 = extraout_x1_67;
        goto LAB_004856d0;
      }
    }
    pbVar84 = (byte *)(ulong)local_1f0;
    pbVar107 = pbVar107 + 1;
    if ((*(ushort *)(puVar96[0xd] + (long)(int)uVar109 * 2) >> 0xd & 1) == 0) {
      pbVar103 = local_218;
      do {
        local_218 = pbVar103;
        if ((local_1f0 & 8) == 0) {
          *local_240 = (byte)uVar109;
          local_240 = local_240 + 1;
          if ((local_1f0 & 0x2100) != 0) {
            pbVar84 = pbVar103 + *(long *)local_200;
            if (local_240 == pbVar84) {
              local_218 = (byte *)((long)pbVar103 << 1);
              auVar119 = FUN_00438090(*(long *)local_200,local_218);
              pbVar84 = auVar119._8_8_;
              lVar91 = auVar119._0_8_;
              if (lVar91 == 0) {
                local_218 = pbVar103 + 1;
                auVar113 = FUN_00438090(*(undefined8 *)local_200,local_218);
                pbVar84 = auVar113._8_8_;
                auVar119._8_8_ = pbVar84;
                lVar91 = auVar113._0_8_;
                if (lVar91 == 0) {
                  if (local_1f0 >> 0xd == 0) {
                    local_200 = (byte *)0x0;
                    local_1b0 = local_1b0 + 1;
                    auVar119._8_4_ = local_1b0;
                    auVar119._12_4_ = 0;
                    pbVar103[*(long *)pbVar77 + -1] = 0;
                    uVar98 = 2;
                  }
                  else {
                    uVar98 = 0;
                    local_1b0 = -1;
                  }
                  goto LAB_00480610;
                }
                local_240 = pbVar103 + lVar91;
                *(long *)local_200 = lVar91;
              }
              else {
                local_240 = pbVar103 + lVar91;
                *(long *)local_200 = lVar91;
              }
            }
          }
        }
        if ((0 < (int)uVar98) && (uVar98 = uVar98 - 1, uVar98 == 0)) goto LAB_00481c2c;
        pbVar103 = *(byte **)(param_1 + 2);
        if (pbVar103 < *(byte **)(param_1 + 4)) {
          pbVar84 = pbVar103 + 1;
          *(byte **)(param_1 + 2) = pbVar84;
          uVar109 = (ulong)*pbVar103;
        }
        else {
          uVar83 = FUN_004318b0(param_1);
          uVar109 = (ulong)uVar83;
          pbVar84 = extraout_x1_11;
          if (uVar83 == 0xffffffff) {
            local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
            pbVar84 = local_198;
            goto LAB_00481c2c;
          }
        }
        pbVar107 = pbVar107 + 1;
        pbVar103 = local_218;
      } while ((*(ushort *)(puVar96[0xd] + (long)(int)uVar109 * 2) >> 0xd & 1) == 0);
    }
    pbVar107 = pbVar107 + -1;
    FUN_00431fb0(param_1,uVar109 & 0xff);
    pbVar84 = extraout_x1_10;
LAB_00481c2c:
    bVar66 = false;
    if ((local_1f0 & 8) != 0) goto LAB_00480714;
    pbVar84 = (byte *)(ulong)local_1f0;
    *local_240 = 0;
    if (((local_1f0 & 0x2100) != 0) &&
       (pbVar84 = local_240 + 1 + -*(long *)local_200, local_218 != pbVar84)) {
      auVar119 = FUN_00438090();
      pbVar84 = auVar119._8_8_;
      if (auVar119._0_8_ != 0) {
        *(long *)local_200 = auVar119._0_8_;
      }
    }
    bVar66 = false;
    local_1b0 = local_1b0 + 1;
    local_200 = (byte *)0x0;
    local_240 = local_240 + 1;
    goto LAB_00480564;
  case 0x75:
switchD_00480f30_caseD_75:
LAB_0048112c:
    uVar83 = 10;
LAB_00481130:
    if (iVar69 != -1) {
      pbVar84 = pbVar107;
      local_1e0 = param_2;
LAB_0048113c:
      pbVar107 = *(byte **)(param_1 + 2);
      if (pbVar107 < *(byte **)(param_1 + 4)) {
        *(byte **)(param_1 + 2) = pbVar107 + 1;
        uVar109 = (ulong)*pbVar107;
      }
      else {
        uVar68 = FUN_004318b0(param_1);
        uVar109 = (ulong)uVar68;
        uVar85 = extraout_x1_09;
        if (uVar68 == 0xffffffff) goto LAB_00481944;
      }
      pbVar107 = pbVar84 + 1;
      if (((int)uVar109 - 0x2bU & 0xfffffffd) == 0) {
        puVar62 = puVar80;
        if (local_1f8 == (byte **)0x0) {
          puVar62 = puVar80 + -0x110;
          local_1b8 = puVar80 + -0x110;
          local_1f8 = (byte **)0x100;
        }
        pbVar103 = *(byte **)(param_1 + 4);
        *local_1b8 = (byte)uVar109;
        pbVar77 = *(byte **)(param_1 + 2);
        uVar98 = uVar98 - (0 < (int)uVar98);
        if (pbVar77 < pbVar103) {
          *(byte **)(param_1 + 2) = pbVar77 + 1;
          uVar109 = (ulong)*pbVar77;
LAB_004811b8:
          pbVar107 = pbVar84 + 2;
          local_260 = 1;
          puVar80 = puVar62;
          goto LAB_004811c4;
        }
        uVar68 = FUN_004318b0(param_1);
        uVar109 = (ulong)uVar68;
        if (uVar68 != 0xffffffff) goto LAB_004811b8;
        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
        local_260 = 1;
        pbVar84 = local_198;
LAB_004817fc:
        if (uVar83 != 0) {
LAB_00481384:
          if (uVar83 != 10) goto LAB_00481250;
        }
        if ((local_1f0 >> 10 & 1) != 0) {
          local_258 = FUN_004632d0("to_inpunct");
          iVar69 = *(int *)(ppbVar97 + 0x1b);
          ppbVar86 = ppbVar97;
          iVar67 = iVar69 + -1;
          if (local_258 != 0) {
            ppbVar106 = ppbVar97 + 0x1c;
            lVar91 = 0;
            puVar80 = puVar62;
            do {
              puVar62 = puVar80;
              pbVar84 = *ppbVar106;
              local_120[lVar91] = (long)pbVar84;
              uVar70 = FUN_00463378((int)lVar91 + 0x30,local_258);
              local_178 = 0;
              auVar119 = FUN_0043b438(local_170,uVar70,&local_178);
              ppbVar86 = auVar119._8_8_;
              lVar79 = auVar119._0_8_;
              iVar67 = iVar69;
              if (lVar79 == -1) {
                local_258 = 0;
                break;
              }
              lVar92 = 0;
              iVar71 = 0;
              pbVar77 = pbVar84;
              if (0 < iVar69) {
                do {
                  iVar71 = iVar71 + 1;
                  lVar92 = FUN_0043b290(pbVar77,0);
                  pbVar77 = (byte *)(lVar92 + 1);
                } while (iVar71 != iVar69);
                lVar92 = (long)pbVar77 - (long)pbVar84;
              }
              ppbVar106 = ppbVar106 + 1;
              lVar92 = -(lVar79 + lVar92 + 0x1fU & 0xfffffffffffffff0);
              puVar44 = puVar62 + lVar92;
              uVar76 = FUN_0043b060((long)puVar62 + lVar92,pbVar84);
              puVar80 = (undefined1 *)FUN_0043b060(uVar76,local_170,lVar79);
              *puVar80 = 0;
              ppbVar86 = &local_d0;
              ppbVar86[lVar91] = puVar62 + lVar92;
              lVar91 = lVar91 + 1;
              puVar62 = puVar62 + lVar92;
              puVar80 = puVar44;
            } while (lVar91 != 10);
          }
          iVar69 = 0;
LAB_00483cbc:
          auVar115._8_8_ = ppbVar86;
          auVar115._0_8_ = local_1b8;
          if ((int)uVar109 != -1 && uVar98 != 0) {
            lVar91 = 0;
            uVar83 = uVar98;
            if ((int)uVar98 < 1) {
              uVar83 = 0x7fffffff;
            }
            local_228 = ppbVar97 + 0x1c;
            do {
              if (local_258 == 0) {
                pbVar84 = *local_228;
                local_120[lVar91] = (long)pbVar84;
              }
              else {
                pbVar84 = (&local_d0)[lVar91];
                local_120[lVar91] = (long)pbVar84;
              }
              if (iVar69 != 0) {
                iVar71 = 0;
                do {
                  iVar71 = iVar71 + 1;
                  lVar79 = FUN_0043b290(pbVar84,0);
                  pbVar84 = (byte *)(lVar79 + 1);
                  local_120[lVar91] = (long)pbVar84;
                } while (iVar69 != iVar71);
              }
              if ((uint)uVar109 == (uint)*pbVar84) {
                pbVar77 = pbVar84 + 1;
                if (pbVar84[1] != 0) {
                  uVar68 = uVar83;
                  do {
                    pbVar103 = *(byte **)(param_1 + 2);
                    if (*(byte **)(param_1 + 4) <= pbVar103) {
                      uVar109 = FUN_004318b0(param_1);
                      uVar74 = (uint)uVar109;
                      if (uVar74 != 0xffffffff) goto LAB_00483d64;
                      uVar109 = uVar109 & 0xffffffff;
                      local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                      uVar73 = (uint)*pbVar77;
LAB_00483db4:
                      uVar74 = (uint)uVar109;
                      if (uVar73 == 0) {
LAB_0048417c:
                        uVar83 = uVar68;
                        goto LAB_00484180;
                      }
                      if (pbVar77 <= pbVar84) goto LAB_00483e08;
                      if (uVar74 == 0xffffffff) goto LAB_00483dc8;
                      goto LAB_0048415c;
                    }
                    *(byte **)(param_1 + 2) = pbVar103 + 1;
                    uVar74 = (uint)*pbVar103;
LAB_00483d64:
                    pbVar107 = pbVar107 + 1;
                    uVar68 = uVar68 - 1;
                    uVar73 = (uint)*pbVar77;
                    if (uVar73 != uVar74) {
                      uVar109 = (ulong)uVar74;
                      goto LAB_00483db4;
                    }
                    pbVar77 = pbVar77 + 1;
                    if (*pbVar77 == 0) goto LAB_0048417c;
                  } while (uVar68 != 0);
                  uVar109 = (ulong)uVar74;
                  if (pbVar84 < pbVar77) {
LAB_0048415c:
                    pbVar107 = pbVar107 + -1;
                    FUN_00431fb0(param_1,(char)uVar74);
LAB_00483dc8:
                    pbVar103 = pbVar77 + -1;
                    if (pbVar84 < pbVar103) {
                      pbVar104 = pbVar103;
                      do {
                        pbVar105 = pbVar104 + -1;
                        FUN_00431fb0(param_1,*pbVar104);
                        pbVar104 = pbVar105;
                      } while (pbVar105 != pbVar84);
                      pbVar107 = pbVar84 + (long)(pbVar107 + (-1 - (long)(pbVar77 + -2)));
                      pbVar103 = pbVar103 + (long)(pbVar84 + (-1 - (long)(pbVar77 + -2)));
                    }
                    uVar109 = (ulong)*pbVar103;
                  }
                  goto LAB_00483e08;
                }
LAB_00484180:
                if ((int)uVar98 < 1) {
                  uVar83 = uVar98;
                }
LAB_004840e4:
                uVar109 = (ulong)((int)lVar91 + 0x30);
                iVar67 = iVar69;
                goto LAB_004840fc;
              }
              if (*pbVar84 == 0) goto LAB_00484180;
LAB_00483e08:
              local_228 = local_228 + 1;
              lVar79 = FUN_0043b290(pbVar84,0);
              local_120[lVar91] = lVar79 + 1;
              lVar91 = lVar91 + 1;
            } while (lVar91 != 10);
            iVar71 = iVar69 + 1;
            if (iVar71 <= iVar67) {
              do {
                lVar91 = 0;
                do {
                  pbVar84 = (byte *)local_120[lVar91];
                  if ((uint)uVar109 == (uint)*pbVar84) {
                    pbVar77 = pbVar84 + 1;
                    if (pbVar84[1] == 0) goto LAB_004840d8;
                    uVar68 = uVar83;
                    do {
                      pbVar103 = *(byte **)(param_1 + 2);
                      if (*(byte **)(param_1 + 4) <= pbVar103) {
                        uVar109 = FUN_004318b0(param_1);
                        uVar74 = (uint)uVar109;
                        if (uVar74 != 0xffffffff) goto LAB_00483e9c;
                        uVar109 = uVar109 & 0xffffffff;
                        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                        uVar73 = (uint)*pbVar77;
LAB_00483ee8:
                        uVar74 = (uint)uVar109;
                        if (uVar73 == 0) {
LAB_004840c8:
                          uVar83 = uVar68;
                          goto LAB_004840d8;
                        }
                        if (pbVar77 <= pbVar84) goto LAB_00483f3c;
                        if (uVar74 == 0xffffffff) goto LAB_00483efc;
                        goto LAB_004840a4;
                      }
                      *(byte **)(param_1 + 2) = pbVar103 + 1;
                      uVar74 = (uint)*pbVar103;
LAB_00483e9c:
                      pbVar107 = pbVar107 + 1;
                      uVar68 = uVar68 - 1;
                      uVar73 = (uint)*pbVar77;
                      if (uVar74 != uVar73) {
                        uVar109 = (ulong)uVar74;
                        goto LAB_00483ee8;
                      }
                      pbVar77 = pbVar77 + 1;
                      if (*pbVar77 == 0) goto LAB_004840c8;
                    } while (uVar68 != 0);
                    uVar109 = (ulong)uVar74;
                    if (pbVar84 < pbVar77) {
LAB_004840a4:
                      pbVar107 = pbVar107 + -1;
                      FUN_00431fb0(param_1,(char)uVar74);
LAB_00483efc:
                      pbVar103 = pbVar77 + -1;
                      if (pbVar84 < pbVar103) {
                        pbVar104 = pbVar103;
                        do {
                          pbVar105 = pbVar104 + -1;
                          FUN_00431fb0(param_1,*pbVar104);
                          pbVar104 = pbVar105;
                        } while (pbVar84 != pbVar105);
                        pbVar107 = pbVar84 + (long)(pbVar107 + (-1 - (long)(pbVar77 + -2)));
                        pbVar103 = pbVar103 + (long)(pbVar84 + (-1 - (long)(pbVar77 + -2)));
                      }
                      uVar109 = (ulong)*pbVar103;
                    }
                  }
                  else if (*pbVar84 == 0) {
LAB_004840d8:
                    if ((int)uVar98 < 1) {
                      uVar83 = uVar98;
                    }
                    iVar69 = iVar71;
                    goto LAB_004840e4;
                  }
LAB_00483f3c:
                  lVar79 = FUN_0043b290(pbVar84,0);
                  local_120[lVar91] = lVar79 + 1;
                  lVar91 = lVar91 + 1;
                } while (lVar91 != 10);
                iVar71 = iVar71 + 1;
              } while (iVar71 <= iVar67);
            }
            auVar115._8_4_ = iVar67;
            auVar115._12_4_ = 0;
            if ((local_1f0 >> 7 & 1) != 0) {
              pbVar84 = (byte *)(ulong)*pbVar2;
              uVar83 = uVar98;
              if ((int)uVar98 < 1) {
                uVar83 = 0x7fffffff;
              }
              if ((uint)*pbVar2 == (uint)uVar109) {
                ppbVar86 = local_1f8;
                pbVar77 = pbVar2;
                do {
                  auVar115._8_8_ = pbVar84;
                  auVar115._0_8_ = local_1b8;
                  local_1f8 = ppbVar86;
                  if ((byte **)local_260 == ppbVar86) {
                    local_1f8 = (byte **)(local_260 << 1);
                    if (local_1f8 < 0x100) {
                      local_1f8 = (byte **)0x100;
                    }
                    if ((long)local_260 < 0) {
                      uVar85 = 0xffffffffffffffff;
LAB_0048422c:
                      iVar71 = FUN_004633d8(uVar85);
                      if (iVar71 == 0) {
                        pbVar84 = local_1b8;
                        if (local_1d0 == 0) {
                          pbVar84 = (byte *)0x0;
                        }
                        auVar119 = FUN_00438090(pbVar84);
                        uVar85 = auVar119._8_8_;
                        lVar91 = auVar119._0_8_;
                        if (lVar91 != 0) {
                          auVar115._8_4_ = local_1d0;
                          auVar115._0_8_ = lVar91;
                          auVar115._12_4_ = 0;
                          if (local_1d0 == 0) {
                            FUN_00401d00(lVar91,local_1b8,local_260);
                            auVar115._8_8_ = extraout_x1_37;
                            local_1d0 = 1;
                          }
                          goto LAB_00483fe0;
                        }
                        if (local_1d0 == 0) goto LAB_004844e0;
                        FUN_00437fd0(local_1b8);
                        uVar85 = extraout_x1_41;
                        goto LAB_004844e4;
                      }
                    }
                    else {
                      uVar85 = (ulong)local_1f8;
                      if (0x8000 < local_1f8) goto LAB_0048422c;
                    }
                    uVar85 = uVar85 + 0xf & 0xfffffffffffffff0;
                    lVar91 = -(uVar85 + 0x10);
                    auVar115._8_8_ = puVar62 + uVar85 + lVar91;
                    auVar115._0_8_ = puVar62 + lVar91;
                    local_1f8 = (byte **)(uVar85 + (long)ppbVar86);
                    if (local_1b8 != puVar62 + uVar85 + lVar91) {
                      local_1f8 = (byte **)uVar85;
                    }
                    if (local_1b8 == (byte *)0x0) {
                      puVar62 = puVar62 + lVar91;
                    }
                    else {
                      auVar115 = FUN_00401d00((long)puVar62 + lVar91,local_1b8,local_260);
                      puVar62 = puVar62 + lVar91;
                    }
                  }
LAB_00483fe0:
                  local_1b8 = auVar115._0_8_;
                  local_1b8[local_260] = (byte)uVar109;
                  pbVar103 = pbVar77 + 1;
                  local_260 = local_260 + 1;
                  if (pbVar77[1] == 0) goto LAB_004841fc;
                  if (uVar83 == 0) goto LAB_00484370;
                  pbVar104 = *(byte **)(param_1 + 2);
                  if (pbVar104 < *(byte **)(param_1 + 4)) {
                    pbVar84 = pbVar104 + 1;
                    *(byte **)(param_1 + 2) = pbVar84;
                    uVar68 = (uint)*pbVar104;
                  }
                  else {
                    auVar119 = FUN_004318b0(param_1);
                    pbVar84 = auVar119._8_8_;
                    uVar68 = auVar119._0_4_;
                    uVar109 = auVar119._0_8_ & 0xffffffff;
                    if (uVar68 == 0xffffffff) {
                      pbVar84 = (byte *)(ulong)pbVar77[1];
                      local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                      goto LAB_004841f8;
                    }
                  }
                  bVar89 = *pbVar103;
                  uVar109 = (ulong)bVar89;
                  pbVar107 = pbVar107 + 1;
                  uVar83 = uVar83 - 1;
                  if (bVar89 != uVar68) goto LAB_00484474;
                  ppbVar86 = local_1f8;
                  pbVar77 = pbVar103;
                } while( true );
              }
              pbVar103 = pbVar2;
              goto LAB_004841f8;
            }
          }
          goto LAB_004843ec;
        }
        uVar83 = 10;
      }
      else {
        local_260 = 0;
LAB_004811c4:
        puVar62 = puVar80;
        pbVar84 = (byte *)(ulong)uVar98;
        if (uVar98 == 0 || (int)uVar109 != 0x30) goto LAB_004817fc;
        uVar98 = uVar98 - (0 < (int)uVar98);
        if (local_1f8 == (byte **)local_260) {
          puVar62 = puVar80 + -0x110;
          uVar109 = (long)local_1f8 + 0x100;
          if (local_1b8 != puVar80 + -0x10) {
            uVar109 = 0x100;
          }
          if (local_1b8 == (byte *)0x0) {
            local_1f8 = (byte **)uVar109;
            local_1b8 = puVar80 + -0x110;
          }
          else {
            local_1b8 = (byte *)FUN_00401d00(puVar80 + -0x110,local_1b8,local_1f8);
            puVar62 = puVar80 + -0x110;
            local_1f8 = (byte **)uVar109;
          }
        }
        pbVar77 = *(byte **)(param_1 + 2);
        pbVar84 = *(byte **)(param_1 + 4);
        uVar85 = local_260 + 1;
        local_1b8[local_260] = 0x30;
        if (pbVar77 < pbVar84) {
          pbVar84 = pbVar77 + 1;
          *(byte **)(param_1 + 2) = pbVar84;
          uVar109 = (ulong)*pbVar77;
LAB_00481224:
          pbVar107 = pbVar107 + 1;
        }
        else {
          uVar68 = FUN_004318b0(param_1);
          uVar109 = (ulong)uVar68;
          pbVar84 = extraout_x1_20;
          if (uVar68 != 0xffffffff) goto LAB_00481224;
          local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
          pbVar84 = local_198;
        }
        local_260 = uVar85;
        if (uVar98 == 0) {
LAB_00481248:
          if (uVar83 == 0) {
            uVar83 = 8;
            goto LAB_00481250;
          }
          goto LAB_00481384;
        }
        pbVar84 = (byte *)(uVar109 & 0xff);
        if (*(int *)(puVar96[0xe] + (long)pbVar84 * 4) != 0x78) goto LAB_00481248;
        if ((uVar83 & 0xffffffef) != 0) goto LAB_00481384;
        uVar98 = uVar98 - (0 < (int)uVar98);
        if ((int)uVar109 == -1) {
          uVar83 = 0x10;
          *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
          pbVar84 = local_198;
        }
        else {
          pbVar77 = *(byte **)(param_1 + 2);
          if (pbVar77 < *(byte **)(param_1 + 4)) {
            pbVar84 = pbVar77 + 1;
            *(byte **)(param_1 + 2) = pbVar84;
            uVar109 = (ulong)*pbVar77;
          }
          else {
            uVar83 = FUN_004318b0(param_1);
            uVar109 = (ulong)uVar83;
            pbVar84 = extraout_x1_74;
            if (uVar83 == 0xffffffff) {
              uVar83 = 0x10;
              local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
              pbVar84 = local_198;
              goto LAB_00481250;
            }
          }
          pbVar107 = pbVar107 + 1;
          uVar83 = 0x10;
        }
      }
LAB_00481250:
LAB_00481274:
      uVar68 = (uint)uVar109;
      if (uVar68 != 0xffffffff && uVar98 != 0) {
        if (uVar83 == 0x10) {
          if ((*(ushort *)(puVar96[0xd] + (long)(int)uVar68 * 2) >> 0xc & 1) != 0) {
            pbVar84 = local_1b8;
            uVar85 = (ulong)local_1f8;
            if (local_1f8 == (byte **)local_260) goto LAB_004815e4;
            goto LAB_00481408;
          }
        }
        else if (uVar68 - 0x30 < 10) {
          pbVar84 = (byte *)(ulong)uVar83;
          if ((int)(uVar68 - 0x2f) <= (int)uVar83) goto LAB_00481400;
        }
        else if ((uVar83 == 10) && ((local_1f0 & 0x80) != 0)) {
          pbVar84 = (byte *)(ulong)*pbVar2;
          uVar74 = uVar98;
          if ((int)uVar98 < 1) {
            uVar74 = 0x7fffffff;
          }
          if (*pbVar2 == uVar68) {
            pbVar77 = pbVar2;
            do {
              pbVar103 = local_1b8;
              uVar85 = (ulong)local_1f8;
              if (local_1f8 == (byte **)local_260) {
                uVar85 = (long)local_1f8 << 1;
                if (uVar85 < 0x100) {
                  uVar85 = 0x100;
                }
                if ((long)local_1f8 < 0) {
                  uVar78 = 0xffffffffffffffff;
LAB_00481574:
                  iVar69 = FUN_004633d8(uVar78);
                  if (iVar69 == 0) {
                    pbVar84 = local_1b8;
                    if (local_1d0 == 0) {
                      pbVar84 = (byte *)0x0;
                    }
                    auVar119 = FUN_00438090(pbVar84);
                    pbVar103 = auVar119._0_8_;
                    if (pbVar103 != (byte *)0x0) {
                      pbVar84 = (byte *)(ulong)local_1d0;
                      if (local_1d0 == 0) {
                        FUN_00401d00(pbVar103,local_1b8,local_260);
                        local_1d0 = 1;
                        pbVar84 = extraout_x1_05;
                      }
                      goto LAB_00481498;
                    }
                    if (local_1d0 == 0) {
                      uVar98 = 0;
                      auVar26._8_8_ = 0;
                      auVar26._0_8_ = auVar119._8_8_;
                      local_1b0 = -1;
                      auVar119 = auVar26 << 0x40;
                    }
                    else {
                      uVar98 = 0;
                      local_1b0 = -1;
                      FUN_00437fd0(local_1b8);
                      auVar19._8_8_ = 0;
                      auVar19._0_8_ = extraout_x1_34;
                      auVar119 = auVar19 << 0x40;
                    }
                    goto LAB_00480610;
                  }
                }
                else {
                  uVar78 = uVar85;
                  if (0x8000 < uVar85) goto LAB_00481574;
                }
                uVar78 = uVar78 + 0xf & 0xfffffffffffffff0;
                lVar91 = -(uVar78 + 0x10);
                pbVar103 = puVar62 + lVar91;
                pbVar84 = puVar62 + uVar78 + lVar91;
                uVar85 = uVar78 + (long)local_1f8;
                if (local_1b8 != pbVar84) {
                  uVar85 = uVar78;
                }
                if (local_1b8 == (byte *)0x0) {
                  puVar62 = puVar62 + lVar91;
                  goto LAB_00481498;
                }
                auVar115 = FUN_00401d00((long)puVar62 + lVar91,local_1b8,local_260);
                *(byte *)(auVar115._0_8_ + local_260) = (byte)uVar109;
                bVar89 = pbVar77[1];
                local_1f8 = (byte **)uVar85;
                puVar62 = puVar62 + lVar91;
              }
              else {
LAB_00481498:
                auVar115._8_8_ = pbVar84;
                auVar115._0_8_ = pbVar103;
                pbVar103[local_260] = (byte)uVar109;
                bVar89 = pbVar77[1];
                local_1f8 = (byte **)uVar85;
              }
              local_1b8 = auVar115._0_8_;
              if (bVar89 == 0) {
                local_260 = local_260 + 1;
                goto LAB_004813ec;
              }
              pbVar103 = pbVar77 + 1;
              local_260 = local_260 + 1;
              if (uVar74 == 0) goto LAB_004816cc;
              pbVar104 = *(byte **)(param_1 + 2);
              if (pbVar104 < *(byte **)(param_1 + 4)) {
                pbVar84 = pbVar104 + 1;
                *(byte **)(param_1 + 2) = pbVar84;
                uVar68 = (uint)*pbVar104;
              }
              else {
                auVar119 = FUN_004318b0(param_1);
                pbVar84 = auVar119._8_8_;
                uVar68 = auVar119._0_4_;
                uVar109 = auVar119._0_8_ & 0xffffffff;
                if (uVar68 == 0xffffffff) {
                  pbVar84 = (byte *)(ulong)pbVar77[1];
                  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                  goto LAB_004813e8;
                }
              }
              bVar89 = *pbVar103;
              uVar109 = (ulong)bVar89;
              pbVar107 = pbVar107 + 1;
              uVar74 = uVar74 - 1;
              if (bVar89 != uVar68) goto LAB_00481748;
              pbVar77 = pbVar103;
            } while( true );
          }
          pbVar103 = pbVar2;
          goto LAB_004813e8;
        }
      }
      auVar115._8_8_ = pbVar84;
      auVar115._0_8_ = local_1b8;
      goto LAB_004812c0;
    }
LAB_0048196c:
    uVar85 = (ulong)local_1ac;
    *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
LAB_00481944:
    auVar12._8_8_ = uVar85;
    auVar12._0_8_ = local_1b8;
    auVar119._8_8_ = uVar85;
    uVar98 = 1;
    if (local_1b0 == 0) {
      local_1b0 = -1;
      auVar119 = auVar12;
    }
    goto LAB_00480610;
  }
  if (uVar98 == 0xffffffff) {
    uVar98 = 1;
  }
  uVar83 = local_1f0 & 8;
  if ((local_1f0 >> 3 & 1) == 0) {
    iVar67 = (int)local_148;
    if ((local_1f0 & 0x2100) == 0) {
      if (uVar108 != 0) {
        bVar90 = false;
        bVar66 = false;
        local_c8 = param_3[1];
        local_c0 = param_3[2];
        local_b8 = param_3[3];
        pbVar84 = (byte *)(local_b8 & 0xffffffff);
        local_230 = (byte *)*param_3;
        do {
          iVar67 = (int)pbVar84;
          while( true ) {
            uVar108 = uVar108 - 1;
            if (uVar108 == 0) {
              local_d0 = (byte *)*param_3;
              if (bVar66) {
                local_d0 = local_230;
              }
              if (bVar90) {
                local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
                local_b8 = CONCAT44(local_b8._4_4_,iVar67);
              }
              if (iVar67 < 0) {
                local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
                if (iVar67 + 8 < 1) {
                  local_230 = (byte *)(local_c8 + iVar67);
                  goto LAB_00483140;
                }
              }
              pbVar84 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
              local_d0 = pbVar84;
              goto LAB_00483140;
            }
            if (iVar67 < 0) break;
            local_230 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
          }
          pbVar84 = (byte *)(ulong)(iVar67 + 8U);
          if ((int)(iVar67 + 8U) < 1) {
            bVar90 = true;
          }
          else {
            bVar90 = true;
            local_230 = (byte *)((ulong)(local_230 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
          }
        } while( true );
      }
      if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
        local_230 = local_158 + iVar67;
        pbVar84 = local_158;
      }
      else {
        local_230 = local_160;
        pbVar84 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
        local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
      }
LAB_00483140:
      auVar119._8_8_ = pbVar84;
      local_230 = *(byte **)local_230;
      if (local_230 == (byte *)0x0) {
        uVar98 = 2;
        goto LAB_00480610;
      }
    }
    else {
      if (uVar108 != 0) {
        bVar90 = false;
        bVar66 = false;
        local_c8 = param_3[1];
        local_c0 = param_3[2];
        local_b8 = param_3[3];
        pbVar84 = (byte *)(local_b8 & 0xffffffff);
        local_200 = (byte *)*param_3;
        do {
          iVar67 = (int)pbVar84;
          while( true ) {
            uVar108 = uVar108 - 1;
            if (uVar108 == 0) {
              local_d0 = (byte *)*param_3;
              if (bVar66) {
                local_d0 = local_200;
              }
              if (bVar90) {
                local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
                local_b8 = CONCAT44(local_b8._4_4_,iVar67);
              }
              if (iVar67 < 0) {
                local_b8 = CONCAT44(local_b8._4_4_,iVar67 + 8);
                if (iVar67 + 8 < 1) {
                  local_200 = (byte *)(local_c8 + iVar67);
                  goto LAB_00481e40;
                }
              }
              pbVar84 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
              local_d0 = pbVar84;
              goto LAB_00481e40;
            }
            if (iVar67 < 0) break;
            local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
          }
          pbVar84 = (byte *)(ulong)(iVar67 + 8U);
          if ((int)(iVar67 + 8U) < 1) {
            bVar90 = true;
          }
          else {
            bVar90 = true;
            local_200 = (byte *)((ulong)(local_200 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
          }
        } while( true );
      }
      if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
        local_200 = local_158 + iVar67;
        pbVar84 = local_158;
      }
      else {
        local_200 = local_160;
        pbVar84 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
        local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
      }
LAB_00481e40:
      auVar119._8_8_ = pbVar84;
      local_200 = *(byte **)local_200;
      if (local_200 == (byte *)0x0) {
        uVar98 = 2;
        goto LAB_00480610;
      }
      uVar108 = uVar98;
      if (0x400 < (int)uVar98) {
        uVar108 = 0x400;
      }
      local_218 = (byte *)(long)(int)uVar108;
      auVar113 = FUN_00437870((long)local_218 << 2);
      auVar119._8_8_ = auVar113._8_8_;
      local_230 = auVar113._0_8_;
      *(byte **)local_200 = local_230;
      if (local_230 == (byte *)0x0) {
        uVar98 = 2;
        if ((local_1f0 & 0x2000) != 0) {
          uVar98 = 0;
          local_1b0 = -1;
        }
        goto LAB_00480610;
      }
      if ((local_1a8 == (ulong *)0x0) || (uVar109 = *local_1a8, uVar109 == 0x20)) {
        puVar62 = puVar80 + -0x120;
        uVar85 = 1;
        uVar109 = 0;
        *(undefined8 *)(puVar80 + -0x120) = 0;
        *(ulong **)(puVar80 + -0x118) = local_1a8;
        local_1a8 = (ulong *)(puVar80 + -0x120);
      }
      else {
        uVar85 = uVar109 + 1;
        puVar62 = puVar80;
      }
      *local_1a8 = uVar85;
      local_1a8[uVar109 + 2] = (ulong)local_200;
      puVar80 = puVar62;
    }
  }
  if (iVar69 == -1) {
    *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
  }
  else {
    pbVar84 = *(byte **)(param_1 + 2);
    if (pbVar84 < *(byte **)(param_1 + 4)) {
      *(byte **)(param_1 + 2) = pbVar84 + 1;
      uVar108 = (uint)*pbVar84;
LAB_00481ec8:
      lVar91 = 0;
      lVar79 = (long)(int)uVar98;
      local_d0 = (byte *)0x0;
      pbVar84 = local_218;
      do {
        uVar98 = uVar98 - 1;
        pbVar107 = pbVar107 + 1;
        local_120[0] = CONCAT71(local_120[0]._1_7_,(char)uVar108);
        local_218 = pbVar84;
        if ((uVar83 == 0) && ((local_1f0 & 0x2100) != 0)) {
          lVar92 = (long)pbVar84 * 4;
          if (local_230 == (byte *)(*(long *)local_200 + lVar92)) {
            local_218 = (byte *)(long)(int)uVar98;
            if ((long)pbVar84 <= lVar79 - lVar91) {
              local_218 = pbVar84;
            }
            local_218 = pbVar84 + (long)local_218;
            lVar82 = FUN_00438090(*(long *)local_200,(long)local_218 * 4);
            if (lVar82 == 0) {
              local_218 = pbVar84 + 1;
              auVar113 = FUN_00438090(*(undefined8 *)local_200,lVar92 + 4);
              auVar119._8_8_ = auVar113._8_8_;
              lVar82 = auVar113._0_8_;
              if (lVar82 == 0) {
                uVar98 = 0;
                local_1b0 = -1;
                goto LAB_00480610;
              }
              local_230 = (byte *)(lVar82 + lVar92);
              *(long *)local_200 = lVar82;
            }
            else {
              local_230 = (byte *)(lVar82 + lVar92);
              *(long *)local_200 = lVar82;
            }
          }
        }
        pbVar77 = local_230;
        if (uVar83 != 0) {
          pbVar77 = (byte *)0x0;
        }
        while( true ) {
          auVar119 = FUN_0048b8c8(pbVar77,local_120,1,&local_d0);
          pbVar84 = auVar119._8_8_;
          if (auVar119._0_8_ != -2) break;
          if (uVar108 == 0xffffffff) {
LAB_00481f88:
            auVar119._8_8_ = 0x54;
            uVar98 = 4;
            pbVar88[0x80] = 0x54;
            pbVar88[0x81] = 0;
            pbVar88[0x82] = 0;
            pbVar88[0x83] = 0;
            goto LAB_00480610;
          }
          pbVar84 = *(byte **)(param_1 + 2);
          if (pbVar84 < *(byte **)(param_1 + 4)) {
            pbVar107 = pbVar107 + 1;
            *(byte **)(param_1 + 2) = pbVar84 + 1;
            uVar108 = (uint)*pbVar84;
            local_120[0] = CONCAT71(local_120[0]._1_7_,*pbVar84);
          }
          else {
            uVar108 = FUN_004318b0(param_1);
            if (uVar108 == 0xffffffff) goto LAB_00481f88;
            pbVar107 = pbVar107 + 1;
            local_120[0] = CONCAT71(local_120[0]._1_7_,(char)uVar108);
          }
        }
        if (auVar119._0_8_ != 1) {
          auVar119._8_8_ = 0x54;
          uVar98 = 4;
          pbVar88[0x80] = 0x54;
          pbVar88[0x81] = 0;
          pbVar88[0x82] = 0;
          pbVar88[0x83] = 0;
          goto LAB_00480610;
        }
        local_230 = local_230 + 4;
        if ((int)uVar98 < 1) {
          uVar109 = (ulong)uVar108;
          goto LAB_00487304;
        }
        if (uVar108 == 0xffffffff) {
          uVar109 = 0xffffffff;
          *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
          pbVar84 = local_198;
          goto LAB_00487304;
        }
        pbVar84 = *(byte **)(param_1 + 2);
        if (pbVar84 < *(byte **)(param_1 + 4)) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar108 = (uint)*pbVar84;
        }
        else {
          uVar108 = FUN_004318b0(param_1);
          if (uVar108 == 0xffffffff) goto code_r0x004872e4;
        }
        lVar91 = lVar91 + 1;
        pbVar84 = local_218;
      } while( true );
    }
    uVar108 = FUN_004318b0(param_1);
    if (uVar108 != 0xffffffff) goto LAB_00481ec8;
    pbVar88 = extraout_x1_28;
  }
  auVar17._8_8_ = pbVar88;
  auVar17._0_8_ = local_1b8;
  auVar119._8_8_ = pbVar88;
  uVar98 = 1;
  if (local_1b0 == 0) {
    local_1b0 = -1;
    auVar119 = auVar17;
  }
  goto LAB_00480610;
LAB_0048071c:
  bVar66 = true;
  param_2 = local_1e0;
  goto LAB_00480564;
code_r0x004832bc:
  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
  pbVar84 = local_198;
LAB_004832d8:
  if (((local_1f0 & 0x2100) != 0) &&
     (pbVar84 = local_240 + -*(long *)local_200, pbVar84 != local_218)) {
    auVar119 = FUN_00438090();
    pbVar84 = auVar119._8_8_;
    if (auVar119._0_8_ != 0) {
      *(long *)local_200 = auVar119._0_8_;
    }
  }
  bVar66 = false;
  local_1b0 = local_1b0 + 1;
  local_200 = (byte *)0x0;
  goto LAB_00480564;
LAB_00483720:
  uVar108 = FUN_004318b0(param_1);
  if (uVar108 == 0xffffffff) {
    uVar109 = 0xffffffff;
    local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
    pbVar84 = local_198;
    goto LAB_00483638;
  }
  pbVar84 = extraout_x1_30;
  goto LAB_004835c0;
LAB_00484474:
  pbVar84 = (byte *)(ulong)(uint)bVar89;
  uVar109 = (ulong)uVar68;
LAB_004841f8:
  auVar115._8_8_ = pbVar84;
  auVar115._0_8_ = local_1b8;
  if ((int)pbVar84 != 0) {
LAB_00484370:
    uVar76 = auVar115._8_8_;
    local_1b8 = auVar115._0_8_;
    if (pbVar2 < pbVar103) {
      local_260 = local_260 - ((long)pbVar103 - (long)pbVar2);
      if ((int)uVar109 != -1) {
        pbVar107 = pbVar107 + -1;
        FUN_00431fb0(param_1,uVar109 & 0xff);
        uVar76 = extraout_x1_38;
      }
      pbVar84 = pbVar103 + -1;
      if (pbVar2 < pbVar84) {
        pbVar77 = pbVar84;
        do {
          pbVar104 = pbVar77 + -1;
          FUN_00431fb0(param_1,*pbVar77);
          pbVar77 = pbVar104;
        } while (pbVar2 != pbVar104);
        pbVar107 = pbVar2 + (long)(pbVar107 + (-1 - (long)(pbVar103 + -2)));
        pbVar84 = pbVar84 + (long)(pbVar2 + (-1 - (long)(pbVar103 + -2)));
        uVar76 = extraout_x1_39;
      }
      auVar115._8_8_ = uVar76;
      auVar115._0_8_ = local_1b8;
      uVar109 = (ulong)*pbVar84;
    }
LAB_004843ec:
    uVar83 = 10;
LAB_004812c0:
    pbVar84 = auVar115._8_8_;
    local_1b8 = auVar115._0_8_;
    auVar11._8_8_ = pbVar88;
    auVar11._0_8_ = local_1b8;
    uVar68 = (uint)uVar109;
    puVar80 = puVar62;
    if (local_260 == 0) {
      if (((local_1f0 >> 0xc & 1) == 0) || (uVar98 < 5 || uVar68 != 0x28)) goto LAB_00482c50;
      pbVar84 = *(byte **)(param_1 + 2);
      pbVar77 = *(byte **)(param_1 + 4);
      lVar91 = puVar96[0xe];
      if (pbVar84 < pbVar77) {
        *(byte **)(param_1 + 2) = pbVar84 + 1;
        uVar109 = (ulong)*pbVar84;
        if (*(int *)(lVar91 + uVar109 * 4) == 0x6e) goto LAB_00481854;
      }
      else {
        uVar98 = FUN_004318b0(param_1);
        if (uVar98 == 0xffffffff) {
          uVar98 = *(uint *)(pbVar88 + (long)(undefined *)0x80);
          uVar109 = (ulong)uVar98;
          auVar119._8_4_ = uVar98;
          auVar119._0_8_ = local_1b8;
          auVar119._12_4_ = 0;
          if (*(int *)(lVar91 + 0x3fc) == 0x6e) {
            lVar91 = puVar96[0xe];
            *(uint *)(pbVar88 + (long)(undefined *)0x80) = uVar98;
            if (*(int *)(lVar91 + 0x3fc) == 0x69) {
              *(uint *)(pbVar88 + (long)(undefined *)0x80) = uVar98;
            }
            uVar98 = 2;
            goto LAB_00480610;
          }
          goto LAB_00482be4;
        }
        uVar109 = (ulong)(uVar98 & 0xff);
        if (*(int *)(lVar91 + uVar109 * 4) != 0x6e) goto LAB_00482c68;
        lVar91 = puVar96[0xe];
        pbVar77 = *(byte **)(param_1 + 4);
LAB_00481854:
        pbVar84 = *(byte **)(param_1 + 2);
        if (pbVar84 < pbVar77) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar109 = (ulong)*pbVar84;
        }
        else {
          uVar98 = FUN_004318b0(param_1);
          uVar109 = (ulong)uVar98;
          pbVar84 = extraout_x1_16;
          if (uVar98 == 0xffffffff) {
            uVar70 = *(undefined4 *)(pbVar88 + (long)(undefined *)0x80);
            if (*(int *)(lVar91 + 0x3fc) == 0x69) {
              lVar91 = puVar96[0xe];
              *(undefined4 *)(pbVar88 + (long)(undefined *)0x80) = uVar70;
              auVar119._8_4_ = *(int *)(lVar91 + 0x3fc);
              auVar119._0_8_ = local_1b8;
              auVar119._12_4_ = 0;
              if (*(int *)(lVar91 + 0x3fc) != 0x6c) {
                uVar98 = 2;
                goto LAB_00480610;
              }
              goto LAB_0048459c;
            }
            goto LAB_0048284c;
          }
        }
        uVar68 = (uint)uVar109;
        if (*(int *)(lVar91 + (uVar109 & 0xff) * 4) != 0x69) goto LAB_00482c50;
        pbVar84 = *(byte **)(param_1 + 2);
        pbVar77 = *(byte **)(param_1 + 4);
        lVar91 = puVar96[0xe];
        if (pbVar84 < pbVar77) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar109 = (ulong)*pbVar84;
          if (*(int *)(lVar91 + uVar109 * 4) != 0x6c) goto LAB_00486c94;
        }
        else {
          uVar98 = FUN_004318b0(param_1);
          if (uVar98 == 0xffffffff) {
            uVar109 = extraout_x1_22;
            if (*(int *)(lVar91 + 0x3fc) != 0x6c) {
LAB_00482be4:
              auVar119._8_8_ = uVar109;
              auVar119._0_8_ = local_1b8;
              uVar98 = 2;
              goto LAB_00480610;
            }
            uVar70 = *(undefined4 *)(pbVar88 + (long)(undefined *)0x80);
LAB_0048459c:
            uVar98 = 2;
            *(undefined4 *)(pbVar88 + (long)(undefined *)0x80) = uVar70;
            auVar119 = auVar11;
            goto LAB_00480610;
          }
          uVar109 = (ulong)(uVar98 & 0xff);
          if (*(int *)(lVar91 + uVar109 * 4) != 0x6c) goto LAB_00482c68;
          pbVar77 = *(byte **)(param_1 + 4);
        }
        pbVar84 = *(byte **)(param_1 + 2);
        if (pbVar84 < pbVar77) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar109 = (ulong)*pbVar84;
        }
        else {
          uVar98 = FUN_004318b0(param_1);
          auVar119._8_8_ = extraout_x1_21;
          auVar119._0_8_ = local_1b8;
          uVar109 = (ulong)uVar98;
          if (uVar98 == 0xffffffff) {
            uVar98 = 2;
            goto LAB_00480610;
          }
        }
        pbVar107 = pbVar107 + 4;
        if ((int)uVar109 == 0x29) {
          if (local_1f8 == (byte **)0x0) {
            puVar80 = puVar62 + -0x110;
            local_1b8 = puVar62 + -0x110;
            local_1f8 = (byte **)0x100;
          }
          local_260 = 1;
          *local_1b8 = 0x30;
          goto LAB_004812e4;
        }
      }
LAB_00486c94:
      uVar109 = (ulong)((uint)uVar109 & 0xff);
LAB_00482c68:
      uVar98 = 2;
      FUN_00431fb0(param_1,uVar109);
      auVar119._8_8_ = extraout_x1_23;
      auVar119._0_8_ = local_1b8;
      goto LAB_00480610;
    }
    if ((local_260 == 1) && ((*local_1b8 - 0x2b & 0xfd) == 0)) {
LAB_00482c50:
      if (uVar68 == 0xffffffff) {
LAB_0048284c:
        auVar119._8_8_ = pbVar84;
        auVar119._0_8_ = local_1b8;
        uVar98 = 2;
        goto LAB_00480610;
      }
      uVar109 = (ulong)(uVar68 & 0xff);
      goto LAB_00482c68;
    }
    if (uVar68 != 0xffffffff) {
      pbVar107 = pbVar107 + -1;
      FUN_00431fb0(param_1,uVar109 & 0xff);
    }
LAB_004812e4:
    if (local_1f8 == (byte **)local_260) {
      uVar85 = (long)local_1f8 << 1;
      if (uVar85 < 0x100) {
        uVar85 = 0x100;
      }
      if ((long)local_1f8 < 0) {
        uVar78 = 0xffffffffffffffff;
LAB_0048350c:
        iVar69 = FUN_004633d8(uVar78);
        if (iVar69 == 0) {
          pbVar84 = local_1b8;
          if (local_1d0 == 0) {
            pbVar84 = (byte *)0x0;
          }
          auVar119 = FUN_00438090(pbVar84,uVar78);
          pbVar84 = auVar119._0_8_;
          if (pbVar84 == (byte *)0x0) {
            if (local_1d0 == 0) {
              uVar98 = 0;
              auVar23._8_8_ = 0;
              auVar23._0_8_ = auVar119._8_8_;
              local_1b0 = -1;
              auVar119 = auVar23 << 0x40;
            }
            else {
              uVar98 = 0;
              local_1b0 = -1;
              FUN_00437fd0(local_1b8);
              auVar24._8_8_ = 0;
              auVar24._0_8_ = extraout_x1_66;
              auVar119 = auVar24 << 0x40;
            }
            goto LAB_00480610;
          }
          if (local_1d0 == 0) {
            FUN_00401d00(pbVar84,local_1b8,local_1f8);
            local_1d0 = 1;
            local_1f8 = (byte **)uVar85;
            local_1b8 = pbVar84;
          }
          else {
            local_1f8 = (byte **)uVar85;
            local_1b8 = pbVar84;
          }
          goto LAB_004812f0;
        }
      }
      else {
        uVar78 = uVar85;
        if (0x8000 < uVar85) goto LAB_0048350c;
      }
      uVar78 = uVar78 + 0xf & 0xfffffffffffffff0;
      lVar91 = -(uVar78 + 0x10);
      pbVar39 = puVar80 + lVar91;
      uVar85 = uVar78 + (long)local_1f8;
      if (local_1b8 != puVar80 + uVar78 + lVar91) {
        uVar85 = uVar78;
      }
      if (local_1b8 == (byte *)0x0) {
        puVar80 = puVar80 + lVar91;
        local_1f8 = (byte **)uVar85;
        local_1b8 = pbVar39;
      }
      else {
        local_1b8 = (byte *)FUN_00401d00((long)puVar80 + lVar91,local_1b8,local_1f8);
        puVar80 = puVar80 + lVar91;
        local_1f8 = (byte **)uVar85;
      }
    }
LAB_004812f0:
    local_1b8[local_260] = 0;
    if ((local_1f0 >> 6 & 1) == 0) {
      uVar76 = FUN_0041baa0(local_1b8,&local_180,uVar83,local_1f0 & 0x80);
    }
    else {
      uVar76 = FUN_0041ba70(local_1b8,&local_180,uVar83,local_1f0 & 0x80);
    }
    pbVar77 = local_160;
    auVar119._8_8_ = local_180;
    auVar119._0_8_ = local_1b8;
    if (local_1b8 == local_180) {
      uVar98 = 2;
      goto LAB_00480610;
    }
    pbVar84 = (byte *)(ulong)local_1f0;
    bVar66 = false;
    if ((local_1f0 >> 3 & 1) != 0) {
LAB_00480714:
      param_2 = local_1e0;
      goto LAB_00480564;
    }
    iVar69 = (int)local_148;
    if ((local_1f0 & 0x40) == 0) {
      if ((local_1f0 & 1) == 0) {
        if ((local_1f0 >> 2 & 1) == 0) {
          if ((local_1f0 >> 9 & 1) != 0) {
            if (uVar108 == 0) goto LAB_004863a4;
            bVar90 = false;
            bVar66 = false;
            pbVar77 = (byte *)*param_3;
            local_c8 = param_3[1];
            local_d0 = pbVar77;
            uVar85 = param_3[3];
            local_c0 = param_3[2];
            local_b8 = uVar85;
            uVar85 = local_b8;
            local_b8._0_4_ = (uint)uVar85;
            iVar69 = (uint)local_b8;
            while (uVar108 = uVar108 - 1, uVar108 != 0) {
              if (iVar69 < 0) {
                local_b8._0_4_ = iVar69 + 8;
                iVar69 = (uint)local_b8;
                if ((int)(uint)local_b8 < 1) {
                  bVar90 = true;
                }
                else {
                  bVar90 = true;
                  pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                  bVar66 = true;
                }
              }
              else {
                bVar66 = true;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
              }
            }
            if (bVar66) {
              local_d0 = pbVar77;
            }
            if (bVar90) {
              local_b8._4_4_ = (undefined4)(uVar85 >> 0x20);
              uVar85 = local_b8;
            }
LAB_0048654c:
            local_b8 = uVar85;
            if (iVar69 < 0) {
              local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
              if (iVar69 + 8 < 1) {
                pbVar77 = (byte *)(local_c8 + iVar69);
                goto LAB_004863c0;
              }
            }
            local_d0 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            goto LAB_004863c0;
          }
          if (uVar108 == 0) goto LAB_004833ec;
          bVar90 = false;
          bVar66 = false;
          pbVar77 = (byte *)*param_3;
          local_c8 = param_3[1];
          local_d0 = pbVar77;
          local_b8 = param_3[3];
          local_c0 = param_3[2];
          uVar85 = local_b8;
          iVar69 = (uint)local_b8;
          iVar67 = (uint)local_b8;
          while (uVar108 = uVar108 - 1, uVar108 != 0) {
            if (iVar69 < 0) {
              iVar69 = iVar69 + 8;
              iVar67 = iVar69;
              if (iVar69 < 1) {
                bVar90 = true;
              }
              else {
                bVar90 = true;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                bVar66 = true;
              }
            }
            else {
              bVar66 = true;
              pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            }
          }
          if (bVar66) {
            local_d0 = pbVar77;
          }
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,iVar67);
            uVar85 = local_b8;
          }
LAB_00486388:
          local_b8 = uVar85;
          if (iVar69 < 0) {
            local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
            if (iVar69 + 8 < 1) {
              pbVar77 = (byte *)(local_c8 + iVar69);
              goto LAB_00483408;
            }
          }
          local_d0 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
          goto LAB_00483408;
        }
        if (uVar108 == 0) goto LAB_004831ec;
        bVar90 = false;
        bVar66 = false;
        pbVar77 = (byte *)*param_3;
        local_c8 = param_3[1];
        local_d0 = pbVar77;
        local_b8 = param_3[3];
        local_c0 = param_3[2];
        uVar85 = local_b8;
        iVar69 = (uint)local_b8;
        while (uVar108 = uVar108 - 1, uVar108 != 0) {
          while (-1 < iVar69) {
            uVar108 = uVar108 - 1;
            pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
            if (uVar108 == 0) goto LAB_00486280;
          }
          iVar69 = iVar69 + 8;
          if (iVar69 < 1) {
            bVar90 = true;
          }
          else {
            bVar90 = true;
            pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
          }
        }
LAB_00486280:
        if (bVar66) {
          local_d0 = pbVar77;
        }
        if (bVar90) {
          local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,iVar69);
          uVar85 = local_b8;
        }
LAB_004834f4:
        local_b8 = uVar85;
        if (iVar69 < 0) {
          local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
          if (iVar69 + 8 < 1) {
            pbVar77 = (byte *)(local_c8 + iVar69);
            goto LAB_00483208;
          }
        }
        local_d0 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
        goto LAB_00483208;
      }
      if (uVar108 != 0) {
        bVar90 = false;
        bVar66 = false;
        pbVar77 = (byte *)*param_3;
        local_c8 = param_3[1];
        local_d0 = pbVar77;
        local_b8 = param_3[3];
        local_c0 = param_3[2];
        uVar85 = local_b8;
        iVar69 = (uint)local_b8;
        while (uVar108 = uVar108 - 1, uVar108 != 0) {
          while (-1 < iVar69) {
            uVar108 = uVar108 - 1;
            pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
            if (uVar108 == 0) goto LAB_00481a7c;
          }
          iVar69 = iVar69 + 8;
          if (iVar69 < 1) {
            bVar90 = true;
          }
          else {
            bVar90 = true;
            pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
            bVar66 = true;
          }
        }
LAB_00481a7c:
        if (bVar66) {
          local_d0 = pbVar77;
        }
        local_b8 = uVar85;
        if (bVar90) {
          local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,iVar69);
        }
        goto LAB_0048518c;
      }
LAB_00481340:
      if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
        pbVar77 = local_158 + iVar69;
      }
      else {
        local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
      }
    }
    else {
      if ((local_1f0 & 1) == 0) {
        if ((local_1f0 >> 2 & 1) == 0) {
          if ((local_1f0 >> 9 & 1) != 0) {
            if (uVar108 != 0) {
              bVar90 = false;
              bVar66 = false;
              pbVar77 = (byte *)*param_3;
              local_b8 = param_3[3];
              local_c8 = param_3[1];
              local_d0 = pbVar77;
              local_c0 = param_3[2];
              uVar85 = local_b8;
              pbVar84 = pbVar77;
              iVar69 = (uint)local_b8;
              while (uVar108 = uVar108 - 1, uVar108 != 0) {
                if (iVar69 < 0) {
                  iVar69 = iVar69 + 8;
                  if (iVar69 < 1) {
                    bVar90 = true;
                  }
                  else {
                    bVar90 = true;
                    pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                    bVar66 = true;
                    pbVar84 = pbVar77;
                  }
                }
                else {
                  bVar66 = true;
                  pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                  pbVar84 = pbVar77;
                }
              }
              if (bVar66) {
                local_d0 = pbVar84;
              }
              if (bVar90) {
                local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
                local_b8 = CONCAT44(local_b8._4_4_,iVar69);
                uVar85 = local_b8;
              }
              goto LAB_0048654c;
            }
LAB_004863a4:
            if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1))
            {
              pbVar77 = local_158 + iVar69;
            }
            else {
              local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
            }
LAB_004863c0:
            pbVar84 = *(byte **)pbVar77;
            *pbVar84 = (byte)uVar76;
            goto LAB_00481364;
          }
          if (uVar108 != 0) {
            bVar90 = false;
            bVar66 = false;
            pbVar77 = (byte *)*param_3;
            local_c8 = param_3[1];
            local_d0 = pbVar77;
            uVar85 = param_3[3];
            local_c0 = param_3[2];
            local_b8 = uVar85;
            uVar85 = local_b8;
            local_b8._0_4_ = (uint)uVar85;
            while (uVar108 = uVar108 - 1, uVar108 != 0) {
              if ((int)(uint)local_b8 < 0) {
                local_b8._0_4_ = (uint)local_b8 + 8;
                if ((int)(uint)local_b8 < 1) {
                  bVar90 = true;
                }
                else {
                  bVar90 = true;
                  pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
                  bVar66 = true;
                }
              }
              else {
                bVar66 = true;
                pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
              }
            }
            if (bVar66) {
              local_d0 = pbVar77;
            }
            iVar69 = (uint)local_b8;
            if (bVar90) {
              local_b8._4_4_ = (undefined4)(uVar85 >> 0x20);
              uVar85 = local_b8;
            }
            goto LAB_00486388;
          }
LAB_004833ec:
          if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
            pbVar77 = local_158 + iVar69;
          }
          else {
            local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
          }
LAB_00483408:
          pbVar84 = *(byte **)pbVar77;
          *(int *)pbVar84 = (int)uVar76;
          goto LAB_00481364;
        }
        if (uVar108 != 0) {
          bVar90 = false;
          bVar66 = false;
          pbVar77 = (byte *)*param_3;
          local_c8 = param_3[1];
          local_d0 = pbVar77;
          uVar85 = param_3[3];
          local_c0 = param_3[2];
          local_b8 = uVar85;
          uVar85 = local_b8;
          local_b8._0_4_ = (uint)uVar85;
          while (uVar108 = uVar108 - 1, uVar108 != 0) {
            while (-1 < (int)(uint)local_b8) {
              uVar108 = uVar108 - 1;
              pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
              bVar66 = true;
              if (uVar108 == 0) goto LAB_004834e4;
            }
            local_b8._0_4_ = (uint)local_b8 + 8;
            if ((int)(uint)local_b8 < 1) {
              bVar90 = true;
            }
            else {
              bVar90 = true;
              pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
              bVar66 = true;
            }
          }
LAB_004834e4:
          if (bVar66) {
            local_d0 = pbVar77;
          }
          iVar69 = (uint)local_b8;
          if (bVar90) {
            local_b8._4_4_ = (undefined4)(uVar85 >> 0x20);
            uVar85 = local_b8;
          }
          goto LAB_004834f4;
        }
LAB_004831ec:
        if (((int)local_148 < 0) && (local_148._0_4_ = (int)local_148 + 8, (int)local_148 < 1)) {
          pbVar77 = local_158 + iVar69;
        }
        else {
          local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
        }
LAB_00483208:
        pbVar84 = *(byte **)pbVar77;
        *(short *)pbVar84 = (short)uVar76;
        goto LAB_00481364;
      }
      if (uVar108 == 0) goto LAB_00481340;
      bVar90 = false;
      bVar66 = false;
      pbVar77 = (byte *)*param_3;
      local_b8 = param_3[3];
      local_c8 = param_3[1];
      local_d0 = pbVar77;
      local_c0 = param_3[2];
      uVar85 = local_b8;
      pbVar84 = pbVar77;
      iVar69 = (uint)local_b8;
      while( true ) {
        uVar108 = uVar108 - 1;
        if (uVar108 == 0) break;
        while (-1 < iVar69) {
          uVar108 = uVar108 - 1;
          pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
          bVar66 = true;
          pbVar84 = pbVar77;
          if (uVar108 == 0) goto LAB_0048517c;
        }
        iVar69 = iVar69 + 8;
        if (iVar69 < 1) {
          bVar90 = true;
        }
        else {
          bVar90 = true;
          pbVar77 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
          bVar66 = true;
          pbVar84 = pbVar77;
        }
      }
LAB_0048517c:
      if (bVar66) {
        local_d0 = pbVar84;
      }
      local_b8 = uVar85;
      if (bVar90) {
        local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
        local_b8 = CONCAT44(local_b8._4_4_,iVar69);
      }
LAB_0048518c:
      if (iVar69 < 0) {
        local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
        if (iVar69 + 8 < 1) {
          pbVar77 = (byte *)(local_c8 + iVar69);
          goto LAB_0048135c;
        }
      }
      local_d0 = (byte *)((ulong)(pbVar77 + 0xf) & 0xfffffffffffffff8);
    }
LAB_0048135c:
    pbVar84 = *(byte **)pbVar77;
    *(undefined8 *)pbVar84 = uVar76;
    goto LAB_00481364;
  }
LAB_004841fc:
  local_260 = local_260 - 1;
  if ((int)uVar98 < 1) {
    uVar83 = uVar98;
  }
LAB_004840fc:
  if (local_1f8 != (byte **)local_260) goto LAB_00484108;
  uVar78 = (long)local_1f8 << 1;
  if (uVar78 < 0x100) {
    uVar78 = 0x100;
  }
  if ((long)local_1f8 < 0) {
    uVar85 = 0xffffffffffffffff;
LAB_00484420:
    iVar71 = FUN_004633d8(uVar85);
    if (iVar71 == 0) {
      pbVar84 = local_1b8;
      if (local_1d0 == 0) {
        pbVar84 = (byte *)0x0;
      }
      auVar119 = FUN_00438090(pbVar84,uVar85);
      uVar85 = auVar119._8_8_;
      pbVar84 = auVar119._0_8_;
      if (pbVar84 == (byte *)0x0) {
        if (local_1d0 == 0) {
LAB_004844e0:
          local_1d0 = 0;
        }
        else {
          FUN_00437fd0(local_1b8);
          uVar85 = extraout_x1_40;
        }
LAB_004844e4:
        uVar98 = 0;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar85;
        local_1b0 = -1;
        auVar119 = auVar21 << 0x40;
        goto LAB_00480610;
      }
      if (local_1d0 == 0) {
        FUN_00401d00(pbVar84,local_1b8,local_1f8);
        local_1d0 = 1;
        local_1f8 = (byte **)uVar78;
        local_1b8 = pbVar84;
      }
      else {
        local_1f8 = (byte **)uVar78;
        local_1b8 = pbVar84;
      }
      goto LAB_00484108;
    }
  }
  else {
    uVar85 = uVar78;
    if (0x8000 < uVar78) goto LAB_00484420;
  }
  uVar78 = uVar85 + 0xf & 0xfffffffffffffff0;
  lVar91 = -(uVar78 + 0x10);
  pbVar45 = puVar62 + lVar91;
  uVar85 = uVar78 + (long)local_1f8;
  if (local_1b8 != puVar62 + uVar78 + lVar91) {
    uVar85 = uVar78;
  }
  if (local_1b8 == (byte *)0x0) {
    puVar62 = puVar62 + lVar91;
    local_1f8 = (byte **)uVar85;
    local_1b8 = pbVar45;
  }
  else {
    local_1b8 = (byte *)FUN_00401d00((long)puVar62 + lVar91,local_1b8,local_1f8);
    puVar62 = puVar62 + lVar91;
    local_1f8 = (byte **)uVar85;
  }
LAB_00484108:
  local_1b8[local_260] = (byte)uVar109;
  local_260 = local_260 + 1;
  uVar98 = uVar83 - (0 < (int)uVar83);
  if ((int)uVar109 != -1) {
    pbVar84 = *(byte **)(param_1 + 2);
    if (pbVar84 < *(byte **)(param_1 + 4)) {
      ppbVar86 = (byte **)(pbVar84 + 1);
      *(byte ***)(param_1 + 2) = ppbVar86;
      uVar109 = (ulong)*pbVar84;
    }
    else {
      uVar83 = FUN_004318b0(param_1);
      uVar109 = (ulong)uVar83;
      ppbVar86 = extraout_x1_36;
      if (uVar83 == 0xffffffff) {
        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
        goto LAB_00483cbc;
      }
    }
    pbVar107 = pbVar107 + 1;
    goto LAB_00483cbc;
  }
  ppbVar86 = (byte **)(ulong)local_1ac;
  *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
  goto LAB_00483cbc;
LAB_00481748:
  pbVar84 = (byte *)(ulong)(uint)bVar89;
  uVar109 = (ulong)uVar68;
LAB_004813e8:
  auVar115._8_8_ = pbVar84;
  auVar115._0_8_ = local_1b8;
  if ((int)pbVar84 != 0) {
LAB_004816cc:
    uVar76 = auVar115._8_8_;
    local_1b8 = auVar115._0_8_;
    if (pbVar2 < pbVar103) {
      local_260 = local_260 - ((long)pbVar103 - (long)pbVar2);
      if ((int)uVar109 != -1) {
        pbVar107 = pbVar107 + -1;
        FUN_00431fb0(param_1,uVar109 & 0xff);
        uVar76 = extraout_x1_07;
      }
      pbVar84 = pbVar103 + -1;
      if (pbVar2 < pbVar84) {
        pbVar77 = pbVar84;
        do {
          pbVar104 = pbVar77 + -1;
          FUN_00431fb0(param_1,*pbVar77);
          pbVar77 = pbVar104;
        } while (pbVar2 != pbVar104);
        pbVar107 = pbVar2 + (long)(pbVar107 + (-1 - (long)(pbVar103 + -2)));
        pbVar84 = pbVar84 + (long)(pbVar2 + (-1 - (long)(pbVar103 + -2)));
        uVar76 = extraout_x1_08;
      }
      auVar115._8_8_ = uVar76;
      auVar115._0_8_ = local_1b8;
      uVar109 = (ulong)*pbVar84;
    }
    goto LAB_004812c0;
  }
LAB_004813ec:
  local_260 = local_260 - 1;
  if ((int)uVar98 < 1) {
    uVar74 = uVar98;
  }
  uVar98 = uVar74;
LAB_00481400:
  pbVar84 = local_1b8;
  uVar85 = (ulong)local_1f8;
  if (local_1f8 != (byte **)local_260) goto LAB_00481408;
LAB_004815e4:
  local_1f8 = (byte **)(uVar85 << 1);
  if (local_1f8 < 0x100) {
    local_1f8 = (byte **)0x100;
  }
  if ((long)uVar85 < 0) {
    uVar78 = 0xffffffffffffffff;
LAB_00481764:
    iVar69 = FUN_004633d8(uVar78);
    if (iVar69 == 0) {
      pbVar77 = pbVar84;
      if (local_1d0 == 0) {
        pbVar77 = (byte *)0x0;
      }
      auVar119 = FUN_00438090(pbVar77,uVar78);
      local_1b8 = auVar119._0_8_;
      if (local_1b8 == (byte *)0x0) {
        if (local_1d0 == 0) {
          uVar98 = 0;
          auVar20._8_8_ = 0;
          auVar20._0_8_ = auVar119._8_8_;
          local_1b0 = -1;
          auVar119 = auVar20 << 0x40;
        }
        else {
          uVar98 = 0;
          local_1b0 = -1;
          FUN_00437fd0(pbVar84);
          auVar25._8_8_ = 0;
          auVar25._0_8_ = extraout_x1_73;
          auVar119 = auVar25 << 0x40;
        }
        goto LAB_00480610;
      }
      if (local_1d0 == 0) {
        FUN_00401d00(local_1b8,pbVar84,uVar85);
        local_1d0 = 1;
      }
      goto LAB_00481408;
    }
  }
  else {
    uVar78 = (ulong)local_1f8;
    if (0x8000 < local_1f8) goto LAB_00481764;
  }
  uVar78 = uVar78 + 0xf & 0xfffffffffffffff0;
  lVar91 = -(uVar78 + 0x10);
  local_1b8 = puVar62 + lVar91;
  local_1f8 = (byte **)(uVar78 + uVar85);
  if (pbVar84 != puVar62 + uVar78 + lVar91) {
    local_1f8 = (byte **)uVar78;
  }
  if (pbVar84 == (byte *)0x0) {
    puVar62 = puVar62 + lVar91;
  }
  else {
    local_1b8 = (byte *)FUN_00401d00((long)puVar62 + lVar91,pbVar84,uVar85);
    puVar62 = puVar62 + lVar91;
  }
LAB_00481408:
  local_1b8[local_260] = (byte)uVar109;
  local_260 = local_260 + 1;
  uVar98 = uVar98 - (0 < (int)uVar98);
  if ((int)uVar109 != -1) {
    pbVar77 = *(byte **)(param_1 + 2);
    if (pbVar77 < *(byte **)(param_1 + 4)) {
      pbVar84 = pbVar77 + 1;
      *(byte **)(param_1 + 2) = pbVar84;
      uVar109 = (ulong)*pbVar77;
    }
    else {
      uVar68 = FUN_004318b0(param_1);
      uVar109 = (ulong)uVar68;
      pbVar84 = extraout_x1_06;
      if (uVar68 == 0xffffffff) {
        local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
        pbVar84 = local_198;
        goto LAB_00481274;
      }
    }
    pbVar107 = pbVar107 + 1;
    goto LAB_00481274;
  }
  *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
  pbVar84 = local_198;
  goto LAB_00481274;
code_r0x004872e4:
  uVar109 = 0xffffffff;
  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
  pbVar84 = local_198;
LAB_00487304:
  if (uVar83 == 0) {
    pbVar84 = (byte *)(ulong)local_1f0;
    if (((local_1f0 & 0x2100) != 0) &&
       (pbVar84 = local_230 + -*(long *)local_200, local_218 != (byte *)((long)pbVar84 >> 2))) {
      auVar119 = FUN_00438090();
      pbVar84 = auVar119._8_8_;
      if (auVar119._0_8_ != 0) {
        *(long *)local_200 = auVar119._0_8_;
      }
    }
    bVar66 = false;
    local_200 = (byte *)0x0;
    local_1b0 = local_1b0 + 1;
    param_2 = local_1e0;
    goto LAB_00480564;
  }
  goto LAB_00480e30;
code_r0x004826d0:
  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
LAB_00482430:
  puVar62 = auVar119._0_8_;
  if ((local_1f0 & 0xc00) != 0x400) goto LAB_00482440;
  uVar74 = (uint)(uVar85 == 0);
  pbVar107 = local_1b8;
  local_1f8 = ppbVar86;
  if (uVar74 != 0 || uVar68 != 0) {
    auVar113 = FUN_004632d0("to_inpunct");
    auVar119._8_8_ = auVar113._8_8_;
    auVar119._0_8_ = puVar62;
    lVar91 = auVar113._0_8_;
    if (lVar91 != 0) {
      if ((int)uVar109 == -1) {
        *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
      }
      else {
        pbVar84 = *(byte **)(param_1 + 2);
        if (pbVar84 < *(byte **)(param_1 + 4)) {
          *(byte **)(param_1 + 2) = pbVar84 + 1;
          uVar109 = (ulong)*pbVar84;
        }
        else {
          uVar73 = FUN_004318b0(param_1);
          uVar109 = (ulong)uVar73;
          if (uVar73 == 0xffffffff) {
            local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
            goto LAB_004845f8;
          }
        }
        local_1b8 = local_1b8 + 1;
      }
LAB_004845f8:
      local_f4 = FUN_00463378(0x2e,lVar91);
      local_170[0] = 0;
      lVar79 = FUN_0043b438(auStack_15,local_f4);
      if (lVar79 == -1) {
        auVar113 = FUN_00401240(pbVar1);
        auVar119._8_8_ = auVar113._8_8_;
        uVar78 = auVar113._0_8_;
        if (0x10 < uVar78) goto LAB_00482440;
        bVar66 = uVar85 == uVar78;
        FUN_00401d00(auStack_15,pbVar1,uVar78 + 1);
        uVar78 = extraout_x1_45;
      }
      else {
        auStack_15[lVar79] = 0;
        uVar78 = FUN_00401240(pbVar1);
        bVar66 = false;
        if (uVar85 == uVar78) {
          iVar69 = FUN_00400fc0(pbVar1,auStack_15);
          bVar66 = iVar69 == 0;
        }
        uVar78 = (ulong)uVar74;
      }
      auVar119._8_8_ = uVar78;
      if (bVar66 || uVar74 != 0) {
        uVar74 = local_1f0 >> 7 & 1;
        lVar79 = 0;
        local_1f8 = &local_d0;
        do {
          iVar69 = (int)lVar79;
          if (lVar79 == 10) {
            local_f8 = FUN_00463378(0x2c,lVar91);
            uVar74 = uVar74 & local_f8 != 0;
            iVar67 = local_f8;
          }
          else {
            iVar67 = FUN_00463378(iVar69 + 0x30,lVar91);
            *(int *)((long)local_120 + lVar79 * 4) = iVar67;
          }
          local_170[0] = 0;
          auVar113 = FUN_0043b438(local_1f8,iVar67,local_170);
          auVar119._8_8_ = auVar113._8_8_;
          if (auVar113._0_8_ == -1) {
            if (iVar69 != 10) goto LAB_00482440;
            if ((uVar74 != 0) && (uVar78 = FUN_00401240(pbVar2), uVar78 < 0x11)) {
              FUN_00401d00(auStack_26,pbVar2,uVar78 + 1);
            }
            break;
          }
          lVar79 = lVar79 + 1;
          local_1f8 = (byte **)((long)local_1f8 + 0x11);
          *(undefined1 *)((long)&local_d0 + auVar113._0_8_ + (long)iVar69 * 0x11) = 0;
        } while (lVar79 != 0xb);
LAB_00484718:
        if (!bVar90) {
          if ((uVar85 == 0) ||
             (uVar78 = (ulong)local_1c4,
             local_1c4 != (*(uint *)(puVar96[0xe] + (uVar109 & 0xff) * 4) & 0xff)))
          goto LAB_00484734;
          if (ppbVar86 != (byte **)uVar85) {
            puVar81 = puVar62;
LAB_00484e74:
            auVar119._8_8_ = uVar78;
            auVar119._0_8_ = puVar81;
            puVar81[uVar85] = (undefined1)local_1c4;
            uVar85 = uVar85 + 1;
            uVar68 = 1;
            bVar90 = true;
            goto LAB_00484970;
          }
          uVar87 = (long)ppbVar86 << 1;
          if (uVar87 < 0x100) {
            uVar87 = 0x100;
          }
          if (-1 < (long)ppbVar86) {
            uVar110 = uVar87;
            if (0x8000 < uVar87) goto LAB_00484fb8;
LAB_00484ecc:
            uVar87 = uVar110 + 0xf & 0xfffffffffffffff0;
            lVar91 = -(uVar87 + 0x10);
            puVar48 = puVar80 + lVar91;
            puVar49 = puVar80 + lVar91;
            puVar50 = puVar80 + lVar91;
            lVar51 = (long)puVar80 + lVar91;
            ppbVar86 = (byte **)(uVar87 + (long)ppbVar86);
            if (puVar62 != puVar80 + uVar87 + lVar91) {
              ppbVar86 = (byte **)uVar87;
            }
            puVar80 = puVar80 + lVar91;
            puVar81 = puVar49;
            if (puVar62 != (undefined1 *)0x0) {
              FUN_00401d00(lVar51,puVar62,uVar85);
              puVar80 = puVar48;
              uVar78 = extraout_x1_48;
              puVar81 = puVar50;
            }
            goto LAB_00484e74;
          }
          uVar110 = 0xffffffffffffffff;
LAB_00484fb8:
          iVar69 = FUN_004633d8(uVar110);
          if (iVar69 != 0) {
            uVar78 = extraout_x1_51;
            goto LAB_00484ecc;
          }
          puVar81 = puVar62;
          if (local_1d0 == 0) {
            puVar81 = (undefined1 *)0x0;
          }
          auVar119 = FUN_00438090(puVar81,uVar110);
          uVar78 = auVar119._8_8_;
          puVar81 = auVar119._0_8_;
          if (puVar81 != (undefined1 *)0x0) {
            uVar78 = (ulong)local_1d0;
            ppbVar86 = (byte **)uVar87;
            if (local_1d0 == 0) {
              FUN_00401d00(puVar81,puVar62,uVar85);
              local_1d0 = 1;
              uVar78 = extraout_x1_52;
            }
            goto LAB_00484e74;
          }
          goto LAB_00484c10;
        }
        uVar78 = (ulong)local_1c4;
        if (((byte)(puVar62 + uVar85)[-1] != local_1c4) ||
           (((int)uVar109 - 0x2bU & 0xfffffffd) != 0)) {
LAB_00484734:
          iVar69 = 0;
          uVar74 = uVar98;
          if ((int)uVar98 < 1) {
            uVar74 = 0x7fffffff;
          }
          ppbVar106 = &local_d0;
          do {
            bVar89 = *(byte *)ppbVar106;
            uVar87 = (ulong)bVar89;
            uVar78 = uVar87;
            if ((uint)bVar89 == (uint)uVar109) {
              ppbVar100 = (byte **)((long)ppbVar106 + 1);
              if (*(byte *)((long)ppbVar106 + 1) == 0) {
LAB_004849cc:
                uVar109 = uVar87;
                goto LAB_00484938;
              }
              uVar73 = uVar74;
              do {
                pbVar84 = *(byte **)(param_1 + 2);
                if (*(byte **)(param_1 + 4) <= pbVar84) {
                  uVar109 = FUN_004318b0(param_1);
                  if ((int)uVar109 != -1) goto LAB_0048479c;
                  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
                  bVar89 = *(byte *)ppbVar100;
LAB_004847f8:
                  uVar78 = (ulong)uVar73;
                  uVar72 = (uint)uVar109;
                  if (bVar89 == 0) {
                    uVar109 = uVar109 & 0xffffffff;
                    uVar74 = uVar73;
                    goto LAB_00484938;
                  }
                  if (ppbVar100 <= ppbVar106) goto LAB_0048487c;
                  if (uVar72 != 0xffffffff) goto LAB_0048480c;
                  goto LAB_0048481c;
                }
                *(byte **)(param_1 + 2) = pbVar84 + 1;
                uVar109 = (ulong)*pbVar84;
LAB_0048479c:
                bVar89 = *(byte *)ppbVar100;
                local_1b8 = local_1b8 + 1;
                uVar73 = uVar73 - 1;
                uVar72 = (uint)uVar109;
                if (bVar89 != uVar72) goto LAB_004847f8;
                ppbVar100 = (byte **)((long)ppbVar100 + 1);
                uVar78 = (ulong)*(byte *)ppbVar100;
                if (*(byte *)ppbVar100 == 0) {
                  uVar87 = (ulong)(uint)bVar89;
                  uVar74 = uVar73;
                  goto LAB_004849cc;
                }
              } while (uVar73 != 0);
              if (ppbVar106 < ppbVar100) {
LAB_0048480c:
                local_1b8 = local_1b8 + -1;
                FUN_00431fb0(param_1,(char)uVar72);
                uVar78 = extraout_x1_42;
LAB_0048481c:
                ppbVar93 = (byte **)((long)ppbVar100 + -1);
                if (ppbVar106 < ppbVar93) {
                  ppbVar102 = ppbVar93;
                  do {
                    ppbVar101 = (byte **)((long)ppbVar102 + -1);
                    FUN_00431fb0(param_1,*(byte *)ppbVar102);
                    ppbVar102 = ppbVar101;
                  } while (ppbVar106 != ppbVar101);
                  local_1b8 = (byte *)((long)ppbVar106 +
                                      (long)(local_1b8 + (-1 - (long)((long)ppbVar100 + -2))));
                  ppbVar93 = (byte **)((long)ppbVar93 +
                                      (long)((long)ppbVar106 + (-1 - ((long)ppbVar100 + -2))));
                  uVar78 = extraout_x1_43;
                }
                uVar109 = (ulong)*(byte *)ppbVar93;
              }
            }
            else if (bVar89 == 0) goto code_r0x00484d90;
LAB_0048487c:
            iVar69 = iVar69 + 1;
            ppbVar106 = (byte **)((long)ppbVar106 + 0x11);
            if (iVar69 == 0xc) {
              uVar109 = uVar109 & 0xffffffff;
              goto LAB_004848a0;
            }
          } while( true );
        }
        if (ppbVar86 == (byte **)uVar85) {
          uVar87 = (long)ppbVar86 << 1;
          if (uVar87 < 0x100) {
            uVar87 = 0x100;
          }
          if ((long)ppbVar86 < 0) {
            uVar110 = 0xffffffffffffffff;
LAB_0048500c:
            iVar69 = FUN_004633d8(uVar110);
            uVar78 = extraout_x1_53;
            if (iVar69 == 0) {
              puVar81 = puVar62;
              if (local_1d0 == 0) {
                puVar81 = (undefined1 *)0x0;
              }
              auVar119 = FUN_00438090(puVar81,uVar110);
              uVar78 = auVar119._8_8_;
              puVar81 = auVar119._0_8_;
              if (puVar81 == (undefined1 *)0x0) goto LAB_00484c10;
              uVar78 = (ulong)local_1d0;
              ppbVar86 = (byte **)uVar87;
              if (local_1d0 == 0) {
                FUN_00401d00(puVar81,puVar62,uVar85);
                local_1d0 = 1;
                uVar78 = extraout_x1_54;
              }
              goto LAB_00484f24;
            }
          }
          else {
            uVar110 = uVar87;
            if (0x8000 < uVar87) goto LAB_0048500c;
          }
          uVar87 = uVar110 + 0xf & 0xfffffffffffffff0;
          lVar91 = -(uVar87 + 0x10);
          puVar52 = puVar80 + lVar91;
          puVar53 = puVar80 + lVar91;
          puVar54 = puVar80 + lVar91;
          lVar55 = (long)puVar80 + lVar91;
          ppbVar86 = (byte **)(uVar87 + (long)ppbVar86);
          if (puVar62 != puVar80 + uVar87 + lVar91) {
            ppbVar86 = (byte **)uVar87;
          }
          puVar80 = puVar80 + lVar91;
          puVar81 = puVar53;
          if (puVar62 != (undefined1 *)0x0) {
            FUN_00401d00(lVar55,puVar62,uVar85);
            puVar80 = puVar52;
            uVar78 = extraout_x1_50;
            puVar81 = puVar54;
          }
        }
        else {
          puVar81 = puVar62;
        }
LAB_00484f24:
        auVar119._8_8_ = uVar78;
        auVar119._0_8_ = puVar81;
        puVar81[uVar85] = (char)uVar109;
        uVar85 = uVar85 + 1;
        goto LAB_00484970;
      }
    }
    goto LAB_00482440;
  }
LAB_00482444:
  local_1b8 = auVar119._0_8_;
  if ((local_1f0 & 0x800) != 0 && uVar85 == 2) {
    uVar98 = 2;
    goto LAB_00480610;
  }
LAB_00482458:
  if (local_1f8 == (byte **)uVar85) {
    ppbVar86 = (byte **)((long)local_1f8 << 1);
    if (ppbVar86 < 0x100) {
      ppbVar86 = (byte **)0x100;
    }
    if ((long)local_1f8 < 0) {
      uVar78 = 0xffffffffffffffff;
LAB_004876a4:
      iVar69 = FUN_004633d8(uVar78);
      if (iVar69 == 0) {
        pbVar84 = local_1b8;
        if (local_1d0 == 0) {
          pbVar84 = (byte *)0x0;
        }
        auVar119 = FUN_00438090(pbVar84,uVar78);
        pbVar84 = auVar119._0_8_;
        if (pbVar84 == (byte *)0x0) {
          if (local_1d0 == 0) {
            uVar98 = 0;
            local_1b0 = -1;
          }
          else {
            uVar98 = 0;
            local_1b0 = -1;
            FUN_00437fd0(local_1b8);
            auVar36._8_8_ = 0;
            auVar36._0_8_ = extraout_x1_81;
            auVar119 = auVar36 << 0x40;
          }
          goto LAB_00480610;
        }
        if (local_1d0 == 0) {
          FUN_00401d00(pbVar84,local_1b8,local_1f8);
          local_1d0 = 1;
        }
        goto LAB_00482468;
      }
    }
    else {
      uVar78 = (ulong)ppbVar86;
      if (0x8000 < ppbVar86) goto LAB_004876a4;
    }
    uVar78 = uVar78 + 0xf & 0xfffffffffffffff0;
    lVar91 = -(uVar78 + 0x10);
    puVar40 = puVar80 + lVar91;
    pbVar41 = puVar80 + lVar91;
    lVar42 = (long)puVar80 + lVar91;
    pbVar43 = puVar80 + lVar91;
    ppbVar86 = (byte **)(uVar78 + (long)local_1f8);
    if (local_1b8 != puVar80 + uVar78 + lVar91) {
      ppbVar86 = (byte **)uVar78;
    }
    puVar80 = puVar80 + lVar91;
    pbVar84 = pbVar41;
    if (local_1b8 != (byte *)0x0) {
      FUN_00401d00(lVar42,local_1b8,local_1f8);
      puVar80 = puVar40;
      pbVar84 = pbVar43;
    }
  }
  else {
    ppbVar86 = local_1f8;
    pbVar84 = local_1b8;
  }
LAB_00482468:
  local_1b8 = pbVar84;
  local_1f8 = ppbVar86;
  auVar119._8_8_ = local_1b8;
  auVar119._0_8_ = local_1b8;
  local_1b8[uVar85] = 0;
  if ((local_1f0 >> 1 & 1) == 0) {
    if ((local_1f0 & 3) == 0) {
      fVar111 = (float)FUN_00499820(local_1b8,&local_180,local_1f0 & 0x80);
      pbVar103 = local_160;
      if ((local_1f0 >> 3 & 1) != 0) goto LAB_00482500;
      pbVar77 = extraout_x1_26;
      if (local_1b8 == local_180) goto LAB_0048742c;
      if (uVar108 == 0) {
        iVar69 = (int)local_148;
        if ((int)local_148 < 0) {
          iVar67 = (int)local_148 + 8;
          local_148 = CONCAT44(local_148._4_4_,iVar67);
          if (iVar67 < 1) {
            pbVar103 = local_158 + iVar69;
            goto LAB_00482dcc;
          }
        }
        local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
      }
      else {
        bVar90 = false;
        bVar66 = false;
        pbVar103 = (byte *)*param_3;
        local_c8 = param_3[1];
        local_b8 = param_3[3];
        local_d0 = pbVar103;
        local_c0 = param_3[2];
        uVar85 = local_b8;
        iVar69 = (uint)local_b8;
        while (uVar108 = uVar108 - 1, uVar108 != 0) {
          if (iVar69 < 0) {
            iVar69 = iVar69 + 8;
            if (iVar69 < 1) {
              bVar90 = true;
            }
            else {
              bVar90 = true;
              pbVar103 = (byte *)((ulong)(pbVar103 + 0xf) & 0xfffffffffffffff8);
              bVar66 = true;
            }
          }
          else {
            bVar66 = true;
            pbVar103 = (byte *)((ulong)(pbVar103 + 0xf) & 0xfffffffffffffff8);
          }
        }
        if (bVar66) {
          local_d0 = pbVar103;
        }
        local_b8 = uVar85;
        if (bVar90) {
          local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,iVar69);
        }
        if (iVar69 < 0) {
          local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
          if (iVar69 + 8 < 1) {
            pbVar103 = (byte *)(param_3[1] + (long)iVar69);
            goto LAB_00482dcc;
          }
        }
        local_d0 = (byte *)((ulong)(pbVar103 + 0xf) & 0xfffffffffffffff8);
      }
LAB_00482dcc:
      pbVar84 = (byte *)(ulong)uVar83;
      if (uVar83 != 0) {
        fVar111 = -fVar111;
      }
      **(float **)pbVar103 = fVar111;
    }
    else {
      dVar112 = (double)FUN_0041c358(local_1b8,&local_180,local_1f0 & 0x80);
      pbVar103 = local_160;
      if ((local_1f0 >> 3 & 1) != 0) {
LAB_00482500:
        pbVar84 = local_1b8;
        if (local_1b8 == local_180) {
          uVar98 = 2;
          goto LAB_00480610;
        }
LAB_00480e30:
        bVar66 = false;
        param_2 = local_1e0;
        goto LAB_00480564;
      }
      pbVar77 = extraout_x1_13;
      if (local_1b8 == local_180) {
LAB_0048742c:
        auVar119._8_8_ = pbVar77;
        uVar98 = 2;
        goto LAB_00480610;
      }
      if (uVar108 == 0) {
        iVar69 = (int)local_148;
        if ((int)local_148 < 0) {
          iVar67 = (int)local_148 + 8;
          local_148 = CONCAT44(local_148._4_4_,iVar67);
          if (iVar67 < 1) {
            pbVar103 = local_158 + iVar69;
            goto LAB_004824cc;
          }
        }
        local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
      }
      else {
        bVar90 = false;
        bVar66 = false;
        pbVar103 = (byte *)*param_3;
        local_c8 = param_3[1];
        local_b8 = param_3[3];
        local_d0 = pbVar103;
        local_c0 = param_3[2];
        uVar85 = local_b8;
        iVar69 = (uint)local_b8;
        while (uVar108 = uVar108 - 1, uVar108 != 0) {
          if (iVar69 < 0) {
            iVar69 = iVar69 + 8;
            if (iVar69 < 1) {
              bVar90 = true;
            }
            else {
              bVar90 = true;
              pbVar103 = (byte *)((ulong)(pbVar103 + 0xf) & 0xfffffffffffffff8);
              bVar66 = true;
            }
          }
          else {
            bVar66 = true;
            pbVar103 = (byte *)((ulong)(pbVar103 + 0xf) & 0xfffffffffffffff8);
          }
        }
        if (bVar66) {
          local_d0 = pbVar103;
        }
        local_b8 = uVar85;
        if (bVar90) {
          local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,iVar69);
        }
        if (iVar69 < 0) {
          local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
          if (iVar69 + 8 < 1) {
            pbVar103 = (byte *)(param_3[1] + (long)iVar69);
            goto LAB_004824cc;
          }
        }
        local_d0 = (byte *)((ulong)(pbVar103 + 0xf) & 0xfffffffffffffff8);
      }
LAB_004824cc:
      pbVar84 = (byte *)(ulong)uVar83;
      if (uVar83 != 0) {
        dVar112 = -dVar112;
      }
      **(double **)pbVar103 = dVar112;
    }
  }
  else {
    auVar113 = FUN_00499850(local_1b8,&local_180,local_1f0 & 0x80);
    pbVar84 = local_160;
    pbVar77 = auVar113._8_8_;
    if ((local_1f0 >> 3 & 1) != 0) goto LAB_00482500;
    if (local_1b8 == local_180) goto LAB_0048742c;
    if (uVar108 == 0) {
      iVar69 = (int)local_148;
      if ((int)local_148 < 0) {
        iVar67 = (int)local_148 + 8;
        local_148 = CONCAT44(local_148._4_4_,iVar67);
        if (iVar67 < 1) {
          pbVar84 = local_158 + iVar69;
          goto LAB_00482e40;
        }
      }
      local_160 = (byte *)((ulong)(local_160 + 0xf) & 0xfffffffffffffff8);
    }
    else {
      bVar90 = false;
      bVar66 = false;
      pbVar84 = (byte *)*param_3;
      local_c8 = param_3[1];
      local_b8 = param_3[3];
      local_d0 = pbVar84;
      local_c0 = param_3[2];
      uVar85 = local_b8;
      iVar69 = (uint)local_b8;
      while (uVar108 = uVar108 - 1, uVar108 != 0) {
        while (-1 < iVar69) {
          uVar108 = uVar108 - 1;
          pbVar84 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
          bVar66 = true;
          if (uVar108 == 0) goto LAB_00487ac4;
        }
        iVar69 = iVar69 + 8;
        if (iVar69 < 1) {
          bVar90 = true;
        }
        else {
          bVar90 = true;
          pbVar84 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
          bVar66 = true;
        }
      }
LAB_00487ac4:
      if (bVar66) {
        local_d0 = pbVar84;
      }
      local_b8 = uVar85;
      if (bVar90) {
        local_b8._4_4_ = (undefined4)(local_b8 >> 0x20);
        local_b8 = CONCAT44(local_b8._4_4_,iVar69);
      }
      if (iVar69 < 0) {
        local_b8 = CONCAT44(local_b8._4_4_,iVar69 + 8);
        if (iVar69 + 8 < 1) {
          pbVar84 = (byte *)(param_3[1] + (long)iVar69);
          goto LAB_00482e40;
        }
      }
      local_d0 = (byte *)((ulong)(pbVar84 + 0xf) & 0xfffffffffffffff8);
    }
LAB_00482e40:
    puVar94 = *(undefined8 **)pbVar84;
    pbVar84 = (byte *)((ulong)pbVar77 ^ 0x8000000000000000);
    if (uVar83 == 0) {
      pbVar84 = pbVar77;
    }
    puVar94[1] = pbVar84;
    *puVar94 = auVar113._0_8_;
  }
  auVar119._8_8_ = pbVar84;
  if (local_1b8 == local_180) {
    uVar98 = 2;
    goto LAB_00480610;
  }
LAB_00481364:
  bVar66 = false;
  local_1b0 = local_1b0 + 1;
  param_2 = local_1e0;
  goto LAB_00480564;
code_r0x00484d90:
  uVar109 = uVar109 & 0xffffffff;
LAB_00484938:
  auVar30._8_8_ = uVar78;
  auVar30._0_8_ = puVar62;
  auVar119._8_8_ = uVar78;
  auVar119._0_8_ = puVar62;
  auVar27._8_8_ = uVar78;
  auVar27._0_8_ = puVar62;
  auVar120._8_8_ = uVar78;
  auVar120._0_8_ = puVar62;
  if ((int)uVar98 < 1) {
    uVar74 = uVar98;
  }
  if (9 < iVar69) {
    if (((uVar68 ^ 1) & (uint)(iVar69 == 0xb)) == 0) {
      if (((uint)(iVar69 == 10) & local_1f0 >> 7 & 1 & (uVar68 ^ 1)) == 0) {
LAB_004848a0:
        auVar119._8_8_ = uVar78;
        auVar119._0_8_ = puVar62;
        if ((int)uVar109 != -1) {
          local_1b8 = local_1b8 + -1;
          FUN_00431fb0(param_1,uVar109 & 0xff);
          auVar119._8_8_ = extraout_x1_44;
        }
        goto LAB_00482440;
      }
      if (*pbVar2 != 0) {
        pbVar84 = pbVar2;
        uVar87 = uVar85;
        uVar85 = (ulong)ppbVar86;
        auVar119 = auVar30;
        do {
          puVar62 = auVar119._0_8_;
          ppbVar86 = (byte **)uVar85;
          if (uVar85 == uVar87) {
            ppbVar86 = (byte **)(uVar85 << 1);
            if (ppbVar86 < 0x100) {
              ppbVar86 = (byte **)0x100;
            }
            if ((long)uVar85 < 0) {
              uVar78 = 0xffffffffffffffff;
LAB_00484d44:
              iVar69 = FUN_004633d8(uVar78);
              if (iVar69 == 0) {
                puVar81 = puVar62;
                if (local_1d0 == 0) {
                  puVar81 = (undefined1 *)0x0;
                }
                auVar119 = FUN_00438090(puVar81);
                uVar78 = auVar119._8_8_;
                lVar91 = auVar119._0_8_;
                if (lVar91 != 0) {
                  auVar119._8_4_ = local_1d0;
                  auVar119._0_8_ = lVar91;
                  auVar119._12_4_ = 0;
                  if (local_1d0 == 0) {
                    FUN_00401d00(lVar91,puVar62,uVar87);
                    auVar119._8_8_ = extraout_x1_49;
                    local_1d0 = 1;
                  }
                  goto LAB_00484b94;
                }
                goto LAB_00484c10;
              }
            }
            else {
              uVar78 = (ulong)ppbVar86;
              if (0x8000 < ppbVar86) goto LAB_00484d44;
            }
            uVar78 = uVar78 + 0xf & 0xfffffffffffffff0;
            lVar91 = -(uVar78 + 0x10);
            auVar119._8_8_ = uVar85 + uVar78;
            auVar119._0_8_ = puVar80 + lVar91;
            ppbVar86 = (byte **)(uVar85 + uVar78);
            if (puVar62 != puVar80 + uVar78 + lVar91) {
              ppbVar86 = (byte **)uVar78;
            }
            if (puVar62 == (undefined1 *)0x0) {
              puVar80 = puVar80 + lVar91;
            }
            else {
              auVar119 = FUN_00401d00((long)puVar80 + lVar91,puVar62,uVar87);
              puVar80 = puVar80 + lVar91;
            }
          }
LAB_00484b94:
          uVar85 = uVar87 + 1;
          *(byte *)(auVar119._0_8_ + uVar87) = *pbVar84;
          pbVar84 = pbVar84 + 1;
          if (*pbVar84 == 0) goto LAB_00484cac;
          uVar87 = uVar85;
          uVar85 = (ulong)ppbVar86;
        } while( true );
      }
      uVar68 = 0;
    }
    else {
      if (*pbVar1 != 0) {
        pbVar84 = pbVar1;
        uVar78 = (ulong)ppbVar86;
        local_1a0 = uVar85;
        do {
          puVar81 = puVar62;
          ppbVar86 = (byte **)uVar78;
          if (local_1a0 == uVar78) {
            ppbVar86 = (byte **)(local_1a0 << 1);
            if (ppbVar86 < 0x100) {
              ppbVar86 = (byte **)0x100;
            }
            if ((long)local_1a0 < 0) {
              uVar85 = 0xffffffffffffffff;
LAB_00484c50:
              iVar69 = FUN_004633d8(uVar85);
              if (iVar69 == 0) {
                if (local_1d0 == 0) {
                  puVar81 = (undefined1 *)0x0;
                }
                auVar119 = FUN_00438090(puVar81,uVar85);
                uVar78 = auVar119._8_8_;
                puVar81 = auVar119._0_8_;
                if (puVar81 != (undefined1 *)0x0) {
                  if (local_1d0 == 0) {
                    FUN_00401d00(puVar81,puVar62,local_1a0);
                    local_1d0 = 1;
                  }
                  goto LAB_00484ac8;
                }
                goto LAB_00484c10;
              }
            }
            else {
              uVar85 = (ulong)ppbVar86;
              if (0x8000 < ppbVar86) goto LAB_00484c50;
            }
            uVar85 = uVar85 + 0xf & 0xfffffffffffffff0;
            lVar91 = -(uVar85 + 0x10);
            puVar81 = puVar80 + lVar91;
            ppbVar86 = (byte **)(uVar78 + uVar85);
            if (puVar62 != puVar80 + uVar85 + lVar91) {
              ppbVar86 = (byte **)uVar85;
            }
            if (puVar62 == (undefined1 *)0x0) {
              puVar80 = puVar80 + lVar91;
            }
            else {
              puVar81 = (undefined1 *)FUN_00401d00((long)puVar80 + lVar91,puVar62,local_1a0);
              puVar80 = puVar80 + lVar91;
            }
          }
LAB_00484ac8:
          auVar119._8_8_ = local_1a0;
          auVar119._0_8_ = puVar81;
          uVar85 = local_1a0 + 1;
          puVar81[local_1a0] = *pbVar84;
          pbVar84 = pbVar84 + 1;
          if (*pbVar84 == 0) goto LAB_00484b48;
          puVar62 = puVar81;
          uVar78 = (ulong)ppbVar86;
          local_1a0 = uVar85;
        } while( true );
      }
      uVar68 = 1;
      auVar119 = auVar27;
    }
    goto LAB_0048496c;
  }
  if (ppbVar86 == (byte **)uVar85) {
    uVar87 = (long)ppbVar86 << 1;
    if (uVar87 < 0x100) {
      uVar87 = 0x100;
    }
    if ((long)ppbVar86 < 0) {
      uVar78 = 0xffffffffffffffff;
LAB_00484aec:
      iVar67 = FUN_004633d8(uVar78);
      if (iVar67 == 0) {
        puVar81 = puVar62;
        if (local_1d0 == 0) {
          puVar81 = (undefined1 *)0x0;
        }
        auVar119 = FUN_00438090(puVar81);
        uVar78 = auVar119._8_8_;
        lVar91 = auVar119._0_8_;
        if (lVar91 == 0) {
LAB_00484c10:
          if (local_1d0 == 0) {
            local_1d0 = 0;
          }
          else {
            FUN_00437fd0(puVar62);
            uVar78 = extraout_x1_47;
          }
          uVar98 = 0;
          auVar22._8_8_ = 0;
          auVar22._0_8_ = uVar78;
          local_1b0 = -1;
          auVar119 = auVar22 << 0x40;
          goto LAB_00480610;
        }
        auVar120._8_4_ = local_1d0;
        auVar120._0_8_ = lVar91;
        auVar120._12_4_ = 0;
        ppbVar86 = (byte **)uVar87;
        if (local_1d0 == 0) {
          FUN_00401d00(lVar91,puVar62,uVar85);
          auVar120._8_8_ = extraout_x1_46;
          local_1d0 = 1;
        }
        goto LAB_00484958;
      }
    }
    else {
      uVar78 = uVar87;
      if (0x8000 < uVar87) goto LAB_00484aec;
    }
    uVar87 = uVar78 + 0xf & 0xfffffffffffffff0;
    lVar91 = -(uVar87 + 0x10);
    puVar46 = puVar80 + lVar91;
    auVar120._8_8_ = uVar78;
    auVar120._0_8_ = puVar80 + lVar91;
    lVar47 = (long)puVar80 + lVar91;
    ppbVar86 = (byte **)(uVar87 + (long)ppbVar86);
    if (puVar62 != puVar80 + uVar87 + lVar91) {
      ppbVar86 = (byte **)uVar87;
    }
    puVar80 = puVar80 + lVar91;
    if (puVar62 != (undefined1 *)0x0) {
      auVar120 = FUN_00401d00(lVar47,puVar62,uVar85);
      puVar80 = puVar46;
    }
  }
  else {
  }
LAB_00484958:
  *(char *)(auVar120._0_8_ + uVar85) = (char)iVar69 + '0';
  uVar85 = uVar85 + 1;
  auVar119 = auVar120;
LAB_0048496c:
  uVar98 = uVar74;
LAB_00484970:
  puVar62 = auVar119._0_8_;
  auVar29._8_8_ = (undefined *)0x80;
  auVar29._0_8_ = puVar62;
  auVar28._8_8_ = (undefined *)0x80;
  auVar28._0_8_ = puVar62;
  if (uVar98 == 0) goto LAB_00482440;
  if ((int)uVar109 == -1) {
    *(uint *)(pbVar88 + (long)(undefined *)0x80) = local_1ac;
    auVar119 = auVar29;
    goto LAB_00482440;
  }
  pbVar84 = *(byte **)(param_1 + 2);
  if (pbVar84 < *(byte **)(param_1 + 4)) {
    *(byte **)(param_1 + 2) = pbVar84 + 1;
    uVar109 = (ulong)*pbVar84;
  }
  else {
    uVar74 = FUN_004318b0(param_1);
    uVar109 = (ulong)uVar74;
    if (uVar74 == 0xffffffff) goto code_r0x004849e8;
  }
  local_1b8 = local_1b8 + 1;
  uVar98 = uVar98 - (0 < (int)uVar98);
  goto LAB_00484718;
LAB_00484cac:
  uVar68 = 0;
  goto LAB_0048496c;
LAB_00484b48:
  uVar68 = 1;
  goto LAB_0048496c;
code_r0x004849e8:
  local_1ac = *(uint *)(pbVar88 + (long)(undefined *)0x80);
  auVar119 = auVar28;
LAB_00482440:
  pbVar107 = local_1b8;
  local_1f8 = ppbVar86;
  if (uVar85 == 0) {
    uVar98 = 2;
    goto LAB_00480610;
  }
  goto LAB_00482444;
}

