// 功能：功能未能确认；可见对 strlen、BtEnableState_Cb 的调用。
// rea decompile_all
// name: FUN_00106780
// address: 0x106780
// body: available
// range: 0x106780-0x108c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106d5c to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106780(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ulong *puVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  char *pcVar11;
  size_t sVar12;
  tm *ptVar13;
  char *pcVar14;
  ulong *puVar15;
  byte *pbVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  byte *pbVar22;
  long lVar23;
  uint uVar24;
  char *pcVar25;
  time_t local_880;
  undefined1 local_878;
  undefined1 uStack_877;
  undefined2 uStack_876;
  undefined2 local_874;
  undefined2 uStack_872;
  uint local_870;
  undefined4 local_86c;
  undefined4 local_868;
  undefined2 local_858;
  short local_856;
  short local_854;
  short local_852;
  undefined1 auStack_83c [190];
  undefined2 local_77e;
  undefined2 uStack_77c;
  undefined2 uStack_77a;
  undefined4 local_778;
  ushort local_774;
  undefined1 auStack_755 [24];
  undefined1 auStack_73d [255];
  undefined1 auStack_63e [255];
  undefined1 auStack_53f [1023];
  byte local_140 [4];
  undefined2 uStack_13c;
  undefined1 local_13a;
  undefined1 local_138 [8];
  undefined4 local_130;
  undefined1 local_12c;
  ulong local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulong local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_8;
  
  pcVar11 = bt_info;
  local_8 = ___stack_chk_guard;
  if (DAT_00110570 == 'D') {
    pcVar21 = "DR";
    pcVar11 = (char *)&DAT_00110571;
    do {
      pcVar25 = pcVar11;
      pcVar21 = pcVar21 + 1;
      if (*pcVar25 != *pcVar21) {
        if (*pcVar21 != '\0') {
          pcVar21 = "DB";
          pcVar11 = (char *)&DAT_00110571;
          goto LAB_001068ec;
        }
        break;
      }
      pcVar11 = pcVar25 + 1;
    } while (*pcVar25 != '\0');
    sVar12 = strlen(pcVar25);
    if ((sVar12 == 0xc) && (cVar6 = FUN_001058d4(pcVar25,bt_info + 0x46), cVar6 == '\0')) {
      pcVar11 = bt_info;
      pcVar11[0x46] = '\0';
      pcVar11[0x47] = '\0';
      pcVar11[0x48] = '\0';
      pcVar11[0x49] = '\0';
      pcVar11[0x4a] = '\0';
      pcVar11[0x4b] = '\0';
    }
  }
  else if (DAT_00110570 == 'I') {
    pbVar10 = (byte *)&DAT_00110571;
    pbVar22 = &UNK_0010dd80;
    do {
      pbVar22 = pbVar22 + 1;
      uVar19 = (uint)*pbVar22;
      if (uVar19 != *pbVar10) {
        if (uVar19 != 0) {
          pcVar11 = (char *)&DAT_00110571;
          pcVar21 = "IK";
          goto LAB_001068bc;
        }
        iVar8 = *pbVar10 - 0x30;
        BtEnableState_Cb(iVar8);
        if (iVar8 == 0) {
          AclConnectionState_Cb(bt_info + 0x4c,0);
          memset(bt_info,0,0x84ec);
        }
        goto LAB_00106818;
      }
      pbVar10 = pbVar10 + 1;
    } while (uVar19 != 0);
    BtEnableState_Cb(0xffffffd0);
  }
  else if (DAT_00110570 == 'L') {
    pcVar11 = (char *)&DAT_00110571;
    pcVar21 = "LOG";
    do {
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar11;
      if (cVar6 != *pcVar21) break;
      pcVar11 = pcVar11 + 1;
    } while (cVar6 != '\0');
  }
  else if (DAT_00110570 == 'M') {
    pcVar25 = "MW";
    pcVar21 = (char *)&DAT_00110571;
    do {
      pcVar14 = pcVar21;
      pcVar25 = pcVar25 + 1;
      if (*pcVar14 != *pcVar25) {
        if (*pcVar25 != '\0') {
          pcVar21 = (char *)&DAT_00110571;
          pcVar25 = "MM";
          goto LAB_00106af4;
        }
        break;
      }
      pcVar21 = pcVar14 + 1;
    } while (*pcVar14 != '\0');
    pcVar11[0] = '\0';
    pcVar11[1] = '\0';
    pcVar11[2] = '\0';
    pcVar11[3] = '\0';
    pcVar11[4] = '\0';
    pcVar11[5] = '\0';
    pcVar11[6] = '\0';
    pcVar11[7] = '\0';
    pcVar11[8] = '\0';
    pcVar11[9] = '\0';
    pcVar11[10] = '\0';
    pcVar11[0xb] = '\0';
    pcVar11[0xc] = '\0';
    pcVar11[0xd] = '\0';
    pcVar11[0xe] = '\0';
    pcVar11[0xf] = '\0';
    pcVar11[0x10] = '\0';
    pcVar11[0x11] = '\0';
    pcVar11[0x12] = '\0';
    pcVar11[0x13] = '\0';
    pcVar11[0x14] = '\0';
    pcVar11[0x15] = '\0';
    pcVar11[0x16] = '\0';
    pcVar11[0x17] = '\0';
    pcVar11[0x18] = '\0';
    pcVar11[0x19] = '\0';
    pcVar11[0x1a] = '\0';
    pcVar11[0x1b] = '\0';
    pcVar11[0x1c] = '\0';
    pcVar11[0x1d] = '\0';
    pcVar11[0x1e] = '\0';
    pcVar11[0x1f] = '\0';
    pcVar11[0x20] = '\0';
    pcVar11[0x21] = '\0';
    pcVar11[0x22] = '\0';
    pcVar11[0x23] = '\0';
    pcVar11[0x24] = '\0';
    pcVar11[0x25] = '\0';
    pcVar11[0x26] = '\0';
    pcVar11[0x27] = '\0';
    pcVar11[0x28] = '\0';
    pcVar11[0x29] = '\0';
    pcVar11[0x2a] = '\0';
    pcVar11[0x2b] = '\0';
    pcVar11[0x2c] = '\0';
    pcVar11[0x2d] = '\0';
    pcVar11[0x2e] = '\0';
    pcVar11[0x2f] = '\0';
    pcVar11[0x30] = '\0';
    pcVar11[0x31] = '\0';
    sVar12 = strlen(pcVar14);
    memcpy(bt_info,pcVar14,sVar12);
    iVar8 = get_log_level();
    if (1 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stdout,"[%s]: [I][%s  ] : version : %s%s",(char *)&local_108,"goc Api",bt_info,"\n");
    }
  }
  else if (DAT_00110570 == 'R') {
    pcVar11 = (char *)&DAT_00110571;
    pcVar21 = "RP";
    do {
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar11;
      if (cVar6 != *pcVar21) break;
      pcVar11 = pcVar11 + 1;
    } while (cVar6 != '\0');
  }
  else if (DAT_00110570 == 'P') {
    pcVar21 = "PR";
    pcVar11 = (char *)&DAT_00110571;
    do {
      pcVar25 = pcVar11;
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar21;
      cVar7 = *pcVar25;
      if (cVar6 != cVar7) {
        if (cVar6 != '\0') {
          pcVar11 = (char *)&DAT_00110571;
          pcVar21 = "PK";
          goto LAB_00106fc0;
        }
        cVar6 = FUN_001058d4(pcVar25 + 1,&local_878);
        if (cVar6 == '\0') goto LAB_00106dac;
        if (cVar7 == '3') {
          uVar9 = 1;
        }
        else {
          uVar9 = 2;
          if (cVar7 != '1') {
            uVar9 = 0;
          }
        }
        goto LAB_00106e5c;
      }
      pcVar11 = pcVar25 + 1;
    } while (cVar6 != '\0');
    cVar6 = FUN_001058d4(pcVar25 + 1,&local_878);
    uVar9 = 0;
    if (cVar6 == '\0') {
LAB_00106dac:
      iVar8 = get_log_level();
      if (0 < iVar8) {
        local_880 = time((time_t *)0x0);
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        ptVar13 = localtime(&local_880);
        strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
        fprintf(_stderr,"[%s]: [E][%s  ] : addr err%s",(char *)&local_108,"goc Api","\n");
      }
    }
    else {
LAB_00106e5c:
      PairStates_Cb(&local_878,uVar9);
    }
  }
  else if (DAT_00110570 == 'A') {
    pcVar11 = (char *)&DAT_00110571;
    pcVar21 = "AC";
    do {
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar11;
      if (cVar6 != *pcVar21) {
        if (*pcVar21 != '\0') {
          pcVar21 = "AD";
          pcVar11 = (char *)&DAT_00110571;
          goto LAB_00106eb4;
        }
        break;
      }
      pcVar11 = pcVar11 + 1;
    } while (cVar6 != '\0');
  }
  else if (DAT_00110570 == 'X') {
    pbVar22 = &UNK_0010ddc8;
    pbVar10 = (byte *)&DAT_00110571;
    do {
      pbVar16 = pbVar10;
      pbVar22 = pbVar22 + 1;
      bVar3 = *pbVar22;
      uVar19 = (uint)*pbVar16;
      if (bVar3 != uVar19) {
        if (bVar3 == 0) goto LAB_00107318;
        goto LAB_00106818;
      }
      pbVar10 = pbVar16 + 1;
    } while (bVar3 != 0);
    uVar19 = 0;
LAB_00107318:
    local_130 = *(undefined4 *)(pbVar16 + 9);
    uVar20 = 0;
    local_140[0] = (byte)*(undefined4 *)(pbVar16 + 0xd);
    local_140[1] = (byte)((uint)*(undefined4 *)(pbVar16 + 0xd) >> 8);
    uVar9 = *(undefined4 *)(pbVar16 + 0xf);
    local_13a = 0;
    local_140[2] = (byte)uVar9;
    local_140[3] = (byte)((uint)uVar9 >> 8);
    uStack_13c = (undefined2)((uint)uVar9 >> 0x10);
    lVar23 = 0;
    local_12c = 0;
    local_878 = 0;
    uStack_877 = 0;
    uStack_876 = 0;
    local_874 = 0;
    local_138 = (undefined1  [8])*(undefined8 *)(pbVar16 + 1);
    do {
      bVar3 = local_140[lVar23];
      lVar23 = lVar23 + 1;
      uVar24 = bVar3 + 9;
      if (bVar3 < 0x41) {
        uVar24 = (uint)bVar3;
      }
      uVar20 = uVar24 & 0xf | uVar20 << 4;
    } while (lVar23 != 6);
    memcpy(&local_108,pbVar16 + 0x13,0xfa);
    pcVar11 = bt_info;
    if (uVar19 == 0xb0) {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_880 = time((time_t *)0x0);
        local_128 = 0;
        local_120 = 0;
        local_118 = 0;
        uStack_110 = 0;
        ptVar13 = localtime(&local_880);
        strftime((char *)&local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
        fprintf(_stdout,"[%s]: [I][%s  ] : max pair list%s",(char *)&local_128,"goc Api","\n");
      }
    }
    else {
      if (uVar19 == 0x31) {
        pcVar21 = bt_info + 0x60;
        bt_info[0x5c] = '\0';
        memset(pcVar21,0,0x8200);
      }
      sVar12 = strlen((char *)&local_108);
      lVar23 = (long)(int)(uVar19 - 0x31) * 0x104;
      memcpy(pcVar11 + lVar23 + 0x60,&local_108,sVar12);
      cVar6 = FUN_001058d4(local_138,&local_878);
      pcVar11 = bt_info;
      if (cVar6 == '\0') {
        iVar8 = get_log_level();
        if (1 < iVar8) {
          local_880 = time((time_t *)0x0);
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          uStack_110 = 0;
          ptVar13 = localtime(&local_880);
          strftime((char *)&local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
          fprintf(_stdout,"[%s]: [I][%s  ] : pair info addr err%s",(char *)&local_128,"goc Api","\n"
                 );
        }
      }
      else {
        *(uint *)(bt_info + lVar23 + 0x15a) = CONCAT22(uStack_876,CONCAT11(uStack_877,local_878));
        *(uint *)(pcVar11 + lVar23 + 0x15c) = CONCAT22(local_874,uStack_876);
        *(uint *)(pcVar11 + lVar23 + 0x160) = uVar20;
      }
    }
  }
  else if (DAT_00110570 == 'F') {
    pcVar25 = "FV";
    pcVar21 = (char *)&DAT_00110571;
    do {
      pcVar14 = pcVar21;
      pcVar25 = pcVar25 + 1;
      if (*pcVar14 != *pcVar25) {
        if (*pcVar25 != '\0') {
          pcVar11 = (char *)&DAT_00110571;
          pcVar21 = "FW";
          goto LAB_001075dc;
        }
        break;
      }
      pcVar21 = pcVar14 + 1;
    } while (*pcVar14 != '\0');
    pcVar21 = bt_info + 0x8488;
    pcVar11[0x84e8] = '\0';
    pcVar11[0x84e9] = '\0';
    pcVar11[0x84ea] = '\0';
    pcVar11[0x84eb] = '\0';
    pcVar21[0] = '\0';
    pcVar21[1] = '\0';
    pcVar21[2] = '\0';
    pcVar21[3] = '\0';
    pcVar21[4] = '\0';
    pcVar21[5] = '\0';
    pcVar21[6] = '\0';
    pcVar21[7] = '\0';
    pcVar11[0x8490] = '\0';
    pcVar11[0x8491] = '\0';
    pcVar11[0x8492] = '\0';
    pcVar11[0x8493] = '\0';
    pcVar11[0x8494] = '\0';
    pcVar11[0x8495] = '\0';
    pcVar11[0x8496] = '\0';
    pcVar11[0x8497] = '\0';
    pcVar11[0x8498] = '\0';
    pcVar11[0x8499] = '\0';
    pcVar11[0x849a] = '\0';
    pcVar11[0x849b] = '\0';
    pcVar11[0x849c] = '\0';
    pcVar11[0x849d] = '\0';
    pcVar11[0x849e] = '\0';
    pcVar11[0x849f] = '\0';
    pcVar11[0x84a0] = '\0';
    pcVar11[0x84a1] = '\0';
    pcVar11[0x84a2] = '\0';
    pcVar11[0x84a3] = '\0';
    pcVar11[0x84a4] = '\0';
    pcVar11[0x84a5] = '\0';
    pcVar11[0x84a6] = '\0';
    pcVar11[0x84a7] = '\0';
    pcVar11[0x84a8] = '\0';
    pcVar11[0x84a9] = '\0';
    pcVar11[0x84aa] = '\0';
    pcVar11[0x84ab] = '\0';
    pcVar11[0x84ac] = '\0';
    pcVar11[0x84ad] = '\0';
    pcVar11[0x84ae] = '\0';
    pcVar11[0x84af] = '\0';
    pcVar11[0x84b0] = '\0';
    pcVar11[0x84b1] = '\0';
    pcVar11[0x84b2] = '\0';
    pcVar11[0x84b3] = '\0';
    pcVar11[0x84b4] = '\0';
    pcVar11[0x84b5] = '\0';
    pcVar11[0x84b6] = '\0';
    pcVar11[0x84b7] = '\0';
    pcVar11[0x84b8] = '\0';
    pcVar11[0x84b9] = '\0';
    pcVar11[0x84ba] = '\0';
    pcVar11[0x84bb] = '\0';
    pcVar11[0x84bc] = '\0';
    pcVar11[0x84bd] = '\0';
    pcVar11[0x84be] = '\0';
    pcVar11[0x84bf] = '\0';
    pcVar11[0x84c0] = '\0';
    pcVar11[0x84c1] = '\0';
    pcVar11[0x84c2] = '\0';
    pcVar11[0x84c3] = '\0';
    pcVar11[0x84c4] = '\0';
    pcVar11[0x84c5] = '\0';
    pcVar11[0x84c6] = '\0';
    pcVar11[0x84c7] = '\0';
    pcVar11[0x84c8] = '\0';
    pcVar11[0x84c9] = '\0';
    pcVar11[0x84ca] = '\0';
    pcVar11[0x84cb] = '\0';
    pcVar11[0x84cc] = '\0';
    pcVar11[0x84cd] = '\0';
    pcVar11[0x84ce] = '\0';
    pcVar11[33999] = '\0';
    pcVar11[34000] = '\0';
    pcVar11[0x84d1] = '\0';
    pcVar11[0x84d2] = '\0';
    pcVar11[0x84d3] = '\0';
    pcVar11[0x84d4] = '\0';
    pcVar11[0x84d5] = '\0';
    pcVar11[0x84d6] = '\0';
    pcVar11[0x84d7] = '\0';
    pcVar11[0x84d8] = '\0';
    pcVar11[0x84d9] = '\0';
    pcVar11[0x84da] = '\0';
    pcVar11[0x84db] = '\0';
    pcVar11[0x84dc] = '\0';
    pcVar11[0x84dd] = '\0';
    pcVar11[0x84de] = '\0';
    pcVar11[0x84df] = '\0';
    pcVar11[0x84e0] = '\0';
    pcVar11[0x84e1] = '\0';
    pcVar11[0x84e2] = '\0';
    pcVar11[0x84e3] = '\0';
    pcVar11[0x84e4] = '\0';
    pcVar11[0x84e5] = '\0';
    pcVar11[0x84e6] = '\0';
    pcVar11[0x84e7] = '\0';
    sVar12 = strlen(pcVar14);
    memcpy(pcVar21,pcVar14,sVar12);
    AVRCP_GetImagePath(pcVar11 + 0x52,pcVar14);
  }
  else if (DAT_00110570 == 'G') {
    pcVar21 = "GC";
    pcVar11 = (char *)&DAT_00110571;
    do {
      pcVar25 = pcVar11;
      pcVar21 = pcVar21 + 1;
      if (*pcVar25 != *pcVar21) {
        if (*pcVar21 != '\0') {
          pcVar11 = "GD";
          puVar5 = &DAT_00110571;
          goto LAB_0010782c;
        }
        break;
      }
      pcVar11 = pcVar25 + 1;
    } while (*pcVar25 != '\0');
    local_878 = 0;
    uStack_877 = 0;
    uStack_876 = 0;
    local_874 = 0;
    cVar6 = FUN_001058d4(pcVar25,&local_878);
    if (cVar6 != '\0') {
      AclConnectionState_Cb(&local_878,1);
    }
  }
  else if (DAT_00110570 == 'V') {
    pcVar11 = (char *)&DAT_00110571;
    pcVar21 = "VS";
    do {
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar11;
      if (cVar6 != *pcVar21) {
        if (*pcVar21 != '\0') {
          pcVar11 = (char *)&DAT_00110571;
          pcVar21 = "VD";
          goto LAB_00107c70;
        }
        break;
      }
      pcVar11 = pcVar11 + 1;
    } while (cVar6 != '\0');
  }
  else if (DAT_00110570 == 'T') {
    pcVar11 = (char *)&DAT_00110571;
    pcVar21 = "T0";
    do {
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar11;
      if (cVar6 != *pcVar21) {
        if (*pcVar21 != '\0') {
          pcVar11 = (char *)&DAT_00110571;
          pcVar21 = "T1";
          goto LAB_00107dac;
        }
        break;
      }
      pcVar11 = pcVar11 + 1;
    } while (cVar6 != '\0');
    HFP_AudioStates_Cb(bt_info + 0x4c,2,0);
  }
  else if (DAT_00110570 == 'S') {
    pcVar11 = (char *)&DAT_00110571;
    pcVar21 = "SV";
    do {
      pcVar21 = pcVar21 + 1;
      cVar6 = *pcVar11;
      if (cVar6 != *pcVar21) {
        if (*pcVar21 != '\0') {
          pcVar11 = (char *)&DAT_00110571;
          pcVar21 = "SS";
          goto LAB_00107e34;
        }
        break;
      }
      pcVar11 = pcVar11 + 1;
    } while (cVar6 != '\0');
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_001068ec:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') goto LAB_00106818;
      break;
    }
  }
  memset(&local_878,0,0x104);
  pcVar11 = bt_info + 0x32;
  pcVar21 = bt_info;
  pcVar21[0x32] = '\0';
  pcVar21[0x33] = '\0';
  pcVar21[0x34] = '\0';
  pcVar21[0x35] = '\0';
  pcVar21[0x36] = '\0';
  pcVar21[0x37] = '\0';
  pcVar21[0x38] = '\0';
  pcVar21[0x39] = '\0';
  pcVar21[0x3a] = '\0';
  pcVar21[0x3b] = '\0';
  pcVar21[0x3c] = '\0';
  pcVar21[0x3d] = '\0';
  pcVar21[0x3e] = '\0';
  pcVar21[0x3f] = '\0';
  pcVar21[0x40] = '\0';
  pcVar21[0x41] = '\0';
  pcVar21[0x42] = '\0';
  pcVar21[0x43] = '\0';
  pcVar21[0x44] = '\0';
  pcVar21[0x45] = '\0';
  sVar12 = strlen(pcVar25);
  memcpy(pcVar11,pcVar25,sVar12);
  iVar8 = get_log_level();
  if (1 < iVar8) {
    local_880 = time((time_t *)0x0);
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    ptVar13 = localtime(&local_880);
    strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
    fprintf(_stdout,"[%s]: [I][%s  ] : local addr : %s%s",(char *)&local_108,"goc Api",
            bt_info + 0x32,"\n");
  }
  cVar6 = FUN_001058d4(pcVar25,bt_info + 0x40);
  if (cVar6 == '\0') {
    iVar8 = get_log_level();
    if (1 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stdout,"[%s]: [I][%s  ] : local address err%s",(char *)&local_108,"goc Api","\n");
    }
  }
  else {
    local_77e = (undefined2)*(undefined4 *)(bt_info + 0x40);
    uStack_77c = (undefined2)*(undefined4 *)(bt_info + 0x42);
    uStack_77a = (undefined2)((uint)*(undefined4 *)(bt_info + 0x42) >> 0x10);
    LocalDeviceInfo_Cb(&local_878);
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_001068bc:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "IV";
        goto LAB_00107044;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107044:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar21 = "IB";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_0010742c;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_0010742c:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = "IA";
        puVar5 = &DAT_00110571;
        goto LAB_001081ac;
      }
      break;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  cVar6 = FUN_001058d4(pcVar25,&local_878);
  pcVar11 = bt_info;
  if (cVar6 != '\0') {
    pcVar11[0x4c] = '\0';
    pcVar11[0x4d] = '\0';
    pcVar11[0x4e] = '\0';
    pcVar11[0x4f] = '\0';
    pcVar11[0x50] = '\0';
    pcVar11[0x51] = '\0';
    *(uint *)(pcVar11 + 0x4c) = CONCAT22(uStack_876,CONCAT11(uStack_877,local_878));
    *(uint *)(pcVar11 + 0x4e) = CONCAT22(local_874,uStack_876);
    HFP_ConnectStates_Cb(&local_878,2);
  }
  goto LAB_00106818;
  while (puVar5 = (ulong *)((long)puVar15 + 1), (char)*puVar15 != '\0') {
LAB_001081ac:
    puVar15 = puVar5;
    pcVar11 = pcVar11 + 1;
    if ((char)*puVar15 != *pcVar11) {
      if (*pcVar11 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "IY";
        goto LAB_00108428;
      }
      break;
    }
  }
  local_128 = 0;
  local_120 = (ulong)local_120._5_3_ << 0x28;
  sVar12 = strlen((char *)puVar15);
  if (sVar12 < 0xc) {
    iVar8 = get_log_level();
    if (0 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stderr,"[%s]: [E][%s  ] : IND_HFP_DISCONNECTED addr err%s",(char *)&local_108,
              "goc Api","\n");
    }
  }
  else {
    local_128 = *puVar15;
    local_120 = CONCAT44(local_120._4_4_,(int)puVar15[1]);
    FUN_001058d4(&local_128,&local_878);
    clear_connection(&local_878);
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00108428:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "IC";
        goto LAB_00108484;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00108484:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "ID";
        goto LAB_00108500;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00108500:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "IG";
        goto LAB_0010857c;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_0010857c:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar21 = "IF";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_0010869c;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_0010869c:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "IE";
        goto LAB_001087bc;
      }
      break;
    }
  }
  HFP_CallStatus_Cb(bt_info + 0x4c,3,pcVar25,1);
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_001087bc:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pbVar22 = &UNK_0010dea0;
        pbVar10 = (byte *)&DAT_00110571;
        goto LAB_00108844;
      }
      break;
    }
  }
  goto LAB_00106818;
  while( true ) {
    pbVar10 = pbVar16 + 1;
    uVar19 = (uint)bVar3;
    if (bVar3 == 0) break;
LAB_00108844:
    pbVar16 = pbVar10;
    pbVar22 = pbVar22 + 1;
    bVar3 = *pbVar22;
    uVar19 = (uint)*pbVar16;
    if (bVar3 != uVar19) {
      if (bVar3 != 0) {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "IO";
        goto LAB_001088ac;
      }
      break;
    }
  }
  HFP_CallStatus_Cb(bt_info + 0x4c,7,pbVar16 + 1,uVar19 - 0x30);
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_001088ac:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) break;
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar21 + 1, cVar6 != '\0') {
LAB_00106af4:
    pcVar25 = pcVar25 + 1;
    cVar6 = *pcVar21;
    if (cVar6 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MX0";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_00106b18;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_00106b18:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MH";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_001070e8;
      }
      break;
    }
  }
  local_130 = *(undefined4 *)(pcVar14 + 8);
  local_138 = *(undefined1 (*) [8])pcVar14;
  local_140[0] = (byte)*(undefined4 *)(pcVar14 + 0xc);
  local_140[1] = (byte)((uint)*(undefined4 *)(pcVar14 + 0xc) >> 8);
  uVar9 = *(undefined4 *)(pcVar14 + 0xe);
  local_13a = 0;
  local_140[2] = (byte)uVar9;
  local_140[3] = (byte)((uint)uVar9 >> 8);
  uStack_13c = (undefined2)((uint)uVar9 >> 0x10);
  local_12c = 0;
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  memcpy(&local_108,pcVar14 + 0x12,0xfa);
  cVar6 = FUN_001058d4(local_138,&local_878);
  if (cVar6 == '\0') {
    iVar8 = get_log_level();
    if (1 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stdout,"[%s]: [I][%s  ] : connect info addr err%s",(char *)&local_128,"goc Api","\n")
      ;
    }
  }
  else {
    iVar8 = get_unused_connection();
    if (iVar8 == 0xff) {
      iVar8 = get_log_level();
      if (0 < iVar8) {
        local_880 = time((time_t *)0x0);
        local_128 = 0;
        local_120 = 0;
        local_118 = 0;
        uStack_110 = 0;
        ptVar13 = localtime(&local_880);
        strftime((char *)&local_128,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
        fprintf(_stderr,"[%s]: [E][%s  ] : index err%s",(char *)&local_128,"goc Api","\n");
      }
    }
    else {
      lVar17 = (long)iVar8 * 0x110;
      memset(bt_info + lVar17 + 0x8260,0,0xfa);
      pcVar21 = bt_info;
      pcVar11 = bt_info + lVar17 + 0x835a;
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      (pcVar21 + lVar17 + 0x835e)[0] = '\0';
      (pcVar21 + lVar17 + 0x835e)[1] = '\0';
      sVar12 = strlen((char *)&local_108);
      memcpy(bt_info + lVar17 + 0x8260,&local_108,sVar12);
      pcVar11 = bt_info;
      lVar23 = 0;
      uVar19 = 0;
      *(uint *)(bt_info + lVar17 + 0x835a) = CONCAT22(uStack_876,CONCAT11(uStack_877,local_878));
      *(uint *)(pcVar11 + lVar17 + 0x835c) = CONCAT22(local_874,uStack_876);
      do {
        bVar3 = local_140[lVar23];
        lVar23 = lVar23 + 1;
        uVar20 = bVar3 + 9;
        if (bVar3 < 0x41) {
          uVar20 = (uint)bVar3;
        }
        uVar19 = uVar20 & 0xf | uVar19 << 4;
      } while (lVar23 != 6);
      *(uint *)(pcVar11 + (long)iVar8 * 0x110 + 0x8360) = uVar19;
    }
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_001070e8:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MY";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_00107218;
      }
      break;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  cVar6 = FUN_001058d4(pcVar14,&local_878);
  if (cVar6 != '\0') {
    A2DP_ConnectStates_Cb(&local_878,3);
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_00107218:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar21 = (char *)&DAT_00110571;
        pcVar25 = "MC";
        goto LAB_001072f0;
      }
      break;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  cVar6 = FUN_001058d4(pcVar14,&local_878);
  if (cVar6 != '\0') {
    A2DP_ConnectStates_Cb(&local_878,0);
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar21 + 1, cVar6 != '\0') {
LAB_001072f0:
    pcVar25 = pcVar25 + 1;
    cVar6 = *pcVar21;
    if (cVar6 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar21 = (char *)&DAT_00110571;
        pcVar25 = "MD";
        goto LAB_00107538;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar21 + 1, cVar6 != '\0') {
LAB_00107538:
    pcVar25 = pcVar25 + 1;
    cVar6 = *pcVar21;
    if (cVar6 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MB";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_00107568;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_00107568:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MA";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_0010766c;
      }
      break;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  cVar6 = FUN_001058d4(pcVar14,&local_878);
  if (cVar6 != '\0') {
    pcVar11 = bt_info;
    pcVar11[0x8484] = '\x01';
    pcVar11[0x8485] = '\0';
    pcVar11[0x8486] = '\0';
    pcVar11[0x8487] = '\0';
    AVRCP_PlayStates_Cb(&local_878,1);
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_0010766c:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MI";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_001076e0;
      }
      break;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  cVar6 = FUN_001058d4(pcVar14,&local_878);
  if (cVar6 != '\0') {
    pcVar11 = bt_info;
    pcVar11[0x8484] = '\x02';
    pcVar11[0x8485] = '\0';
    pcVar11[0x8486] = '\0';
    pcVar11[0x8487] = '\0';
    AVRCP_PlayStates_Cb(&local_878,2);
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_001076e0:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar25 = "MK";
        pcVar21 = (char *)&DAT_00110571;
        goto LAB_0010795c;
      }
      break;
    }
  }
  memset(&local_878,0,0x738);
  local_874 = 1;
  uStack_872 = 0;
  local_86c = 3;
  local_870 = 2;
  local_868 = 7;
  pcVar11 = strchr(pcVar14,0xff);
  if (pcVar11 == (char *)0x0) {
    iVar8 = get_log_level();
    if (1 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stdout,"[%s]: [I][%s  ] : ind info name err%s",(char *)&local_108,"goc Api","\n");
    }
  }
  else {
    local_858 = (undefined2)((long)pcVar11 - (long)pcVar14);
    memcpy(auStack_83c,pcVar14,(long)pcVar11 - (long)pcVar14);
    pcVar21 = strchr(pcVar11 + 1,0xff);
    if (pcVar21 == (char *)0x0) {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_880 = time((time_t *)0x0);
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        ptVar13 = localtime(&local_880);
        strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
        fprintf(_stdout,"[%s]: [I][%s  ] : ind info artist err%s",(char *)&local_108,"goc Api","\n")
        ;
      }
    }
    else {
      local_856 = (short)((long)pcVar21 - (long)pcVar11) + -1;
      memcpy(auStack_73d,pcVar11 + 1,((long)pcVar21 - (long)pcVar11) - 1);
      pcVar11 = strchr(pcVar21 + 1,0xff);
      if (pcVar11 == (char *)0x0) {
        iVar8 = get_log_level();
        if (1 < iVar8) {
          local_880 = time((time_t *)0x0);
          local_108 = 0;
          local_100 = 0;
          local_f8 = 0;
          uStack_f0 = 0;
          ptVar13 = localtime(&local_880);
          strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
          fprintf(_stdout,"[%s]: [I][%s  ] : ind info album err%s",(char *)&local_108,"goc Api","\n"
                 );
        }
      }
      else {
        local_854 = (short)((long)pcVar11 - (long)pcVar21) + -1;
        memcpy(auStack_63e,pcVar21 + 1,((long)pcVar11 - (long)pcVar21) - 1);
        pcVar21 = strchr(pcVar11 + 1,0xff);
        if (pcVar21 == (char *)0x0) {
          iVar8 = get_log_level();
          if (1 < iVar8) {
            local_880 = time((time_t *)0x0);
            local_108 = 0;
            local_100 = 0;
            local_f8 = 0;
            uStack_f0 = 0;
            ptVar13 = localtime(&local_880);
            strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
            fprintf(_stdout,"[%s]: [I][%s  ] : ind info playtime err%s",(char *)&local_108,"goc Api"
                    ,"\n");
          }
        }
        else {
          local_852 = (short)((long)pcVar21 - (long)pcVar11) + -1;
          memcpy(auStack_53f,pcVar11 + 1,((long)pcVar21 - (long)pcVar11) - 1);
          local_878 = 4;
          AVRCP_ElementAttribute_Cb(bt_info + 0x52,&local_878);
        }
      }
    }
  }
  goto LAB_00106818;
  while (pcVar21 = pcVar14 + 1, *pcVar14 != '\0') {
LAB_0010795c:
    pcVar14 = pcVar21;
    pcVar25 = pcVar25 + 1;
    if (*pcVar14 != *pcVar25) {
      if (*pcVar25 != '\0') {
        pcVar11 = "MP";
        puVar5 = &DAT_00110571;
        goto LAB_00107aa8;
      }
      break;
    }
  }
  lVar23 = strtol(pcVar14,(char **)0x0,10);
  *(int *)(pcVar11 + 0x8480) = (int)lVar23;
  goto LAB_00106818;
  while (puVar5 = (ulong *)((long)puVar15 + 1), (char)*puVar15 != '\0') {
LAB_00107aa8:
    puVar15 = puVar5;
    pcVar11 = pcVar11 + 1;
    if ((char)*puVar15 != *pcVar11) {
      if (*pcVar11 != '\0') {
        pcVar21 = "MQ";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_00107cf0;
      }
      break;
    }
  }
  local_870 = 0;
  local_108 = *puVar15;
  lVar23 = 0;
  local_120 = local_120 & 0xffffffffffffff00;
  local_100 = local_100 & 0xffffffffffffff00;
  local_128 = puVar15[1];
  do {
    bVar3 = *(byte *)((long)&local_128 + lVar23);
    lVar23 = lVar23 + 1;
    uVar19 = bVar3 + 9;
    if (bVar3 < 0x41) {
      uVar19 = (uint)bVar3;
    }
    local_870 = uVar19 & 0xf | local_870 << 4;
  } while (lVar23 != 8);
  lVar23 = 0;
  uVar19 = 0;
  do {
    bVar3 = *(byte *)((long)&local_108 + lVar23);
    lVar23 = lVar23 + 1;
    uVar20 = bVar3 + 9;
    if (bVar3 < 0x41) {
      uVar20 = (uint)bVar3;
    }
    uVar24 = uVar19 << 4;
    uVar19 = uVar20 & 0xf | uVar24;
  } while (lVar23 != 8);
  local_874 = (undefined2)uVar19;
  uStack_872 = (undefined2)(uVar24 >> 0x10);
  AVRCP_Notification_Cb(bt_info + 0x52,5,&local_878);
  goto LAB_00106818;
  while( true ) {
    cVar7 = '\0';
    pcVar11 = pcVar25 + 1;
    if (cVar6 == '\0') break;
LAB_00107cf0:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar21;
    cVar7 = *pcVar25;
    if (cVar6 != cVar7) {
      if (cVar6 != '\0') {
        pbVar22 = &UNK_0010de48;
        pbVar10 = (byte *)&DAT_00110571;
        goto LAB_00107e6c;
      }
      break;
    }
  }
  sVar12 = strlen(pcVar25);
  uVar18 = local_108;
  if (8 < sVar12) {
    local_878 = 1;
    uStack_877 = 0;
    uStack_876 = 0;
    local_874 = 2;
    uStack_872 = 0;
    local_870 = 3;
    local_86c = 4;
    local_108._4_4_ = SUB84(uVar18,4);
    local_108._0_4_ =
         CONCAT13(pcVar25[8] + -0x30,
                  CONCAT12(pcVar25[6] + -0x30,CONCAT11(pcVar25[4] + -0x30,pcVar25[2] + -0x30)));
    AVRCP_ListPlayerAppAttrValue(bt_info + 0x52,cVar7 + -0x30,&local_878,&local_108);
  }
  goto LAB_00106818;
  while (pbVar10 = pbVar16 + 1, bVar3 != 0) {
LAB_00107e6c:
    pbVar16 = pbVar10;
    pbVar22 = pbVar22 + 1;
    bVar3 = *pbVar22;
    bVar4 = *pbVar16;
    if ((uint)bVar3 != (uint)bVar4) {
      if (bVar3 != 0) goto LAB_00106818;
      local_878 = 0;
      uStack_877 = 0;
      uStack_876 = 0;
      local_874 = 0;
      sVar12 = strlen((char *)pbVar16);
      pcVar11 = bt_info;
      if (0xb < sVar12) goto LAB_00107f7c;
      iVar8 = bVar4 - 0x30;
      if (iVar8 != 2) goto LAB_00107ea4;
      *(undefined4 *)(bt_info + 0x52) = *(undefined4 *)(bt_info + 0x46);
      *(undefined4 *)(pcVar11 + 0x54) = *(undefined4 *)(pcVar11 + 0x48);
      goto LAB_00107ebc;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  sVar12 = strlen((char *)pbVar16);
  iVar8 = -0x30;
  if (sVar12 < 0xc) {
LAB_00107ea4:
    pcVar11 = bt_info;
    pcVar11[0x52] = '\0';
    pcVar11[0x53] = '\0';
    pcVar11[0x54] = '\0';
    pcVar11[0x55] = '\0';
    pcVar11[0x56] = '\0';
    pcVar11[0x57] = '\0';
LAB_00107ebc:
    AVRCP_ConnectStates_Cb(pcVar11 + 0x46,iVar8 == 2);
  }
  else {
LAB_00107f7c:
    bVar3 = pbVar16[0xc];
    cVar6 = FUN_001058d4(pbVar16,&local_878);
    pcVar11 = bt_info;
    if (cVar6 != '\0') {
      if (bVar3 == 0x32) {
        pcVar11[0x52] = '\0';
        pcVar11[0x53] = '\0';
        pcVar11[0x54] = '\0';
        pcVar11[0x55] = '\0';
        pcVar11[0x56] = '\0';
        pcVar11[0x57] = '\0';
        *(uint *)(pcVar11 + 0x52) = CONCAT22(uStack_876,CONCAT11(uStack_877,local_878));
        *(uint *)(pcVar11 + 0x54) = CONCAT22(local_874,uStack_876);
      }
      else {
        pcVar11[0x52] = '\0';
        pcVar11[0x53] = '\0';
        pcVar11[0x54] = '\0';
        pcVar11[0x55] = '\0';
        pcVar11[0x56] = '\0';
        pcVar11[0x57] = '\0';
      }
      AVRCP_ConnectStates_Cb(&local_878,bVar3 == 0x32);
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00106fc0:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar21 = "PO";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_00107000;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_00107000:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "PY";
        goto LAB_0010817c;
      }
      break;
    }
  }
  strtol(pcVar25,(char **)0x0,10);
  PairedDeviceInfo_Cb();
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_0010817c:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar21 = "PA";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_0010839c;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_0010839c:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "PC";
        goto LAB_001084b4;
      }
      break;
    }
  }
  uVar9 = 2;
  lVar23 = strtol(pcVar25,(char **)0x0,10);
  if ((int)lVar23 != 1) {
    lVar23 = strtol(pcVar25,(char **)0x0,10);
    uVar9 = 2;
    if ((int)lVar23 == 6) {
      uVar9 = 6;
    }
  }
  PB_DownloadStates_Cb(bt_info + 0x4c,uVar9,0);
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_001084b4:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "PE";
        goto LAB_00108530;
      }
      break;
    }
  }
  PB_DownloadStates_Cb(bt_info + 0x4c,2,4);
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00108530:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar21 = "PB";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_001085ac;
      }
      break;
    }
  }
  PB_DownloadStates_Cb(bt_info + 0x4c,6,4);
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_001085ac:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar21 = "PD";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_001086ec;
      }
      break;
    }
  }
  local_128 = local_128 & 0xffffffff00000000;
  local_108 = local_108 & 0xffffffff00000000;
  strtol(pcVar25 + 4,(char **)0x0,10);
  local_128 = CONCAT53(local_128._3_5_,*(undefined3 *)(pcVar25 + 5));
  local_108 = CONCAT53(local_108._3_5_,*(undefined3 *)(pcVar25 + 8));
  lVar23 = strtol((char *)&local_128,(char **)0x0,10);
  lVar17 = strtol((char *)&local_108,(char **)0x0,10);
  memset(&local_878,0,0x14c);
  memcpy(&local_874,pcVar25 + 0xb,(long)(int)lVar23);
  memcpy((void *)((long)&local_778 + 3),pcVar25 + ((int)lVar23 + 0xb),(long)(int)lVar17);
  local_878 = 1;
  uStack_877 = 0;
  uStack_876 = 0;
  PB_ContactsInfo_Cb(bt_info + 0x4c,&local_878);
  goto LAB_00106818;
  while( true ) {
    pcVar11 = pcVar25 + 1;
    if (cVar6 == '\0') break;
LAB_001086ec:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar21;
    cVar7 = *pcVar25;
    if (cVar6 != cVar7) {
      if (cVar6 != '\0') {
        pcVar21 = "PS";
        pcVar11 = (char *)&DAT_00110571;
        goto LAB_001088e4;
      }
      pcVar11 = strchr(pcVar25 + 1,0xff);
      if (pcVar11 == (char *)0x0) goto LAB_00108a44;
      memset(&local_878,0,0x14c);
      if (cVar7 == '6') {
        local_878 = 2;
        uStack_877 = 0;
        uStack_876 = 0;
      }
      else if (cVar7 == '5') {
        local_878 = 3;
        uStack_877 = 0;
        uStack_876 = 0;
      }
      else if (cVar7 == '4') {
        uStack_877 = 0;
        uStack_876 = 0;
        local_878 = 4;
      }
      goto LAB_00108730;
    }
  }
  pcVar11 = strchr(pcVar25 + 1,0xff);
  if (pcVar11 == (char *)0x0) {
LAB_00108a44:
    iVar8 = get_log_level();
    if (1 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stdout,"[%s]: [I][%s  ] : IND_CALLLOG err1%s",(char *)&local_108,"goc Api","\n");
    }
  }
  else {
    memset(&local_878,0,0x14c);
LAB_00108730:
    memcpy(&local_874,pcVar25 + 1,(size_t)(pcVar11 + (-1 - (long)pcVar25)));
    pcVar21 = strchr(pcVar11 + 1,0xff);
    if (pcVar21 == (char *)0x0) {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_880 = time((time_t *)0x0);
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        ptVar13 = localtime(&local_880);
        strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
        fprintf(_stdout,"[%s]: [I][%s  ] : IND_CALLLOG err2%s",(char *)&local_108,"goc Api","\n");
      }
    }
    else {
      memcpy((void *)((long)&local_778 + 3),pcVar11 + 1,(size_t)(pcVar21 + (-1 - (long)pcVar11)));
      sVar12 = strlen(pcVar21 + 1);
      memcpy(auStack_755,pcVar21 + 1,sVar12);
      PB_ContactsInfo_Cb(bt_info + 0x4c,&local_878);
    }
  }
  goto LAB_00106818;
  while( true ) {
    cVar7 = '\0';
    pcVar11 = pcVar25 + 1;
    if (cVar6 == '\0') break;
LAB_001088e4:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar21;
    cVar7 = *pcVar25;
    if (cVar6 != cVar7) {
      if (cVar6 != '\0') {
        pcVar11 = "PL";
        puVar5 = &DAT_00110571;
        goto LAB_00108adc;
      }
      break;
    }
  }
  uVar18 = strtol(pcVar25 + 1,(char **)0x0,10);
  iVar8 = get_log_level();
  if (1 < iVar8) {
    local_880 = time((time_t *)0x0);
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    ptVar13 = localtime(&local_880);
    strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
    fprintf(_stdout,"[%s]: [I][%s  ] : IND_SIGNAL_BATTERY_VAL type:%d, value:%d%s",
            (char *)&local_108,"goc Api",(uint)(byte)(cVar7 - 0x30U),(int)(uVar18 & 0xff),"\n");
  }
  if ((byte)(cVar7 - 0x30U) == 2) {
    HFP_DeviceNotification_Cb(bt_info + 0x4c,2,uVar18 & 0xff);
  }
  goto LAB_00106818;
  while (puVar5 = (ulong *)((long)puVar15 + 1), (char)*puVar15 != '\0') {
LAB_00108adc:
    puVar15 = puVar5;
    pcVar11 = pcVar11 + 1;
    if ((char)*puVar15 != *pcVar11) {
      if (*pcVar11 != '\0') goto LAB_00106818;
      break;
    }
  }
  local_128 = 0;
  local_120 = (ulong)local_120._5_3_ << 0x28;
  sVar12 = strlen((char *)puVar15);
  if (sVar12 < 0xc) {
    iVar8 = get_log_level();
    if (0 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stderr,"[%s]: [E][%s  ] : IND_HEADSET_SAFETY_BATTERY_VAL addr err%s",
              (char *)&local_108,"goc Api","\n");
    }
  }
  else {
    local_128 = *puVar15;
    local_120 = CONCAT44(local_120._4_4_,(int)puVar15[1]);
    FUN_001058d4(&local_128,&local_878);
    uVar18 = strtol((char *)((long)puVar15 + 0xc),(char **)0x0,10);
    iVar8 = get_log_level();
    if (1 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stdout,"[%s]: [I][%s  ] : IND_HEADSET_SAFETY_BATTERY_VAL battery:%d%s",
              (char *)&local_108,"goc Api",(int)uVar18,"\n");
    }
    HFG_BatteryLevel_Cb(&local_878,uVar18 & 0xffffffff);
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar25 + 1, *pcVar25 != '\0') {
LAB_00106eb4:
    pcVar25 = pcVar11;
    pcVar21 = pcVar21 + 1;
    if (*pcVar25 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pbVar22 = &UNK_0010dea8;
        pbVar10 = (byte *)&DAT_00110571;
        goto LAB_00107074;
      }
      break;
    }
  }
  local_878 = 0;
  uStack_877 = 0;
  uStack_876 = 0;
  local_874 = 0;
  sVar12 = strlen(pcVar25);
  if (sVar12 == 0xc) {
    cVar6 = FUN_001058d4(pcVar25,&local_878);
    if (cVar6 == '\0') {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_880 = time((time_t *)0x0);
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        uStack_f0 = 0;
        ptVar13 = localtime(&local_880);
        strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
        fprintf(_stdout,"[%s]: [I][%s  ] : acl disconnect addr err%s",(char *)&local_108,"goc Api",
                "\n");
      }
    }
    else {
      AclConnectionState_Cb(&local_878,0);
    }
  }
  goto LAB_00106818;
  while( true ) {
    pbVar10 = pbVar16 + 1;
    uVar19 = (uint)bVar3;
    if (bVar3 == 0) break;
LAB_00107074:
    pbVar16 = pbVar10;
    pbVar22 = pbVar22 + 1;
    bVar3 = *pbVar22;
    uVar19 = (uint)*pbVar16;
    if (bVar3 != uVar19) {
      if (bVar3 != 0) goto LAB_00106818;
      break;
    }
  }
  sVar12 = strlen((char *)pbVar16);
  pcVar11 = bt_info;
  if (4 < sVar12) {
    uVar9 = get_call_state_by_bt(pbVar16[2] - 0x30);
    HFP_CallStatus_Cb(pcVar11 + 0x4c,uVar9,pbVar16 + 4,uVar19 - 0x30);
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_001075dc:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) break;
  }
  goto LAB_00106818;
  while (puVar5 = (ulong *)((long)puVar15 + 1), (char)*puVar15 != '\0') {
LAB_0010782c:
    puVar15 = puVar5;
    pcVar11 = pcVar11 + 1;
    if ((char)*puVar15 != *pcVar11) {
      if (*pcVar11 != '\0') goto LAB_00106818;
      break;
    }
  }
  local_128 = 0;
  local_120 = (ulong)local_120._5_3_ << 0x28;
  sVar12 = strlen((char *)puVar15);
  if (sVar12 < 0xc) {
    iVar8 = get_log_level();
    if (0 < iVar8) {
      local_880 = time((time_t *)0x0);
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      uStack_f0 = 0;
      ptVar13 = localtime(&local_880);
      strftime((char *)&local_108,0x20,"%Y-%m-%d %H:%M:%S",ptVar13);
      fprintf(_stderr,"[%s]: [E][%s  ] : IND_HFG_DISCONNECTED addr err%s",(char *)&local_108,
              "goc Api","\n");
    }
  }
  else {
    local_128 = *puVar15;
    local_120 = CONCAT44(local_120._4_4_,(int)puVar15[1]);
    FUN_001058d4(&local_128,&local_878);
    clear_connection(&local_878);
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107c70:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) break;
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107dac:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') goto LAB_00106818;
      break;
    }
  }
  HFP_AudioStates_Cb(bt_info + 0x4c,0,0);
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107e34:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "SR";
        goto LAB_00107ee0;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107ee0:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "SB";
        goto LAB_00107f10;
      }
      break;
    }
  }
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107f10:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = (char *)&DAT_00110571;
        pcVar21 = "SH";
        goto LAB_00107fe0;
      }
      break;
    }
  }
  InquiryStates_Cb(0);
  goto LAB_00106818;
  while (pcVar11 = pcVar11 + 1, cVar6 != '\0') {
LAB_00107fe0:
    pcVar21 = pcVar21 + 1;
    cVar6 = *pcVar11;
    if (cVar6 != *pcVar21) {
      if (*pcVar21 != '\0') {
        pcVar11 = "SF";
        puVar5 = &DAT_00110571;
        goto LAB_00108038;
      }
      break;
    }
  }
  InquiryStates_Cb(1);
  goto LAB_00106818;
  while (puVar5 = (ulong *)((long)puVar15 + 1), (char)*puVar15 != '\0') {
LAB_00108038:
    puVar15 = puVar5;
    pcVar11 = pcVar11 + 1;
    if ((char)*puVar15 != *pcVar11) {
      if (*pcVar11 != '\0') goto LAB_00106818;
      break;
    }
  }
  local_120._0_5_ = (uint5)(uint)local_120;
  local_138[6] = 0;
  local_140[2] = 0;
  memset(&local_108,0,0xfa);
  local_120 = CONCAT44(local_120._4_4_,(int)puVar15[1]);
  local_128 = *puVar15;
  local_138._0_2_ = SUB42(*(undefined4 *)((long)puVar15 + 0xc),0);
  local_138._2_4_ = *(undefined4 *)((long)puVar15 + 0xe);
  local_140[0] = (byte)*(undefined2 *)((long)puVar15 + 0x12);
  local_140[1] = (byte)((ushort)*(undefined2 *)((long)puVar15 + 0x12) >> 8);
  sVar12 = strlen((char *)((long)puVar15 + 0x14));
  memcpy(&local_108,(char *)((long)puVar15 + 0x14),sVar12);
  FUN_001058d4(&local_128,&local_77e);
  lVar23 = 0;
  local_778 = 0;
  do {
    bVar3 = local_138[lVar23];
    lVar23 = lVar23 + 1;
    uVar19 = bVar3 + 9;
    if (bVar3 < 0x41) {
      uVar19 = (uint)bVar3;
    }
    local_778 = uVar19 & 0xf | local_778 << 4;
  } while (lVar23 != 6);
  uVar1 = local_140[0] + 9;
  if (local_140[0] < 0x41) {
    uVar1 = (ushort)local_140[0];
  }
  uVar2 = local_140[1] + 9;
  if (local_140[1] < 0x41) {
    uVar2 = (ushort)local_140[1];
  }
  local_774 = uVar2 & 0xf | (uVar1 & 0xf) << 4;
  memset(&local_878,0,0xfa);
  sVar12 = strlen((char *)&local_108);
  memcpy(&local_878,&local_108,sVar12);
  InquiryDeviceInfo_Cb(&local_878);
LAB_00106818:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

