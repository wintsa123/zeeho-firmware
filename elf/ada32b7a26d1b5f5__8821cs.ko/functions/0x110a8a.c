// 功能：实现 ex_halbtc8821c2ant_display_coex_info：处理相关业务逻辑；调用 DBG_BT_INFO、builtin_strncpy、snprintf、x、HID，使用字符串 "\r ============[BT Coexist info 8821C]======…"，并访问全局量 DAT_001c9363，按多分支选择处理路径。
// 名称：ex_halbtc8821c2ant_display_coex_info
// 地址：0x110a8a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c2ant_display_coex_info(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint param9;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined1 *extraout_r2;
  undefined1 *extraout_r2_00;
  undefined1 *extraout_r2_01;
  undefined1 *extraout_r2_02;
  undefined1 *extraout_r2_03;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 *extraout_r2_04;
  undefined1 *extraout_r2_05;
  undefined1 *extraout_r2_06;
  char *param9_00;
  undefined1 *extraout_r2_07;
  undefined4 uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  char *pcVar21;
  char *param0;
  char *pcVar22;
  char *pcVar23;
  undefined **ppuVar24;
  int *piVar25;
  uint local_30;
  uint local_2c [2];

  param0 = *(char **)(param_1 + 0x30c);
  local_2c[0] = 0;
  local_30 = 0;
  pcVar22 = param0;
  pcVar23 = "\r\n ============[BT Coexist info 8821C]============";
  do {
    pcVar12 = pcVar23;
    pcVar7 = pcVar22;
    uVar11 = *(undefined4 *)(pcVar12 + 4);
    uVar14 = *(undefined4 *)(pcVar12 + 8);
    uVar17 = *(undefined4 *)(pcVar12 + 0xc);
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar12;
    *(undefined4 *)(pcVar7 + 4) = uVar11;
    *(undefined4 *)(pcVar7 + 8) = uVar14;
    *(undefined4 *)(pcVar7 + 0xc) = uVar17;
    pcVar22 = pcVar7 + 0x10;
    pcVar23 = pcVar12 + 0x10;
  } while (pcVar12 + 0x10 != "==");
  cVar2 = pcVar12[0x12];
  pcVar22[0] = '=';
  pcVar22[1] = '=';
  pcVar7[0x12] = cVar2;
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x30a) == '\0') {
    if (*(char *)(param_1 + 0x309) == '\0') {
      if (*(char *)(param_1 + 0x504) == '\0') {
        pcVar23 = "\r\n ============[Run Time State = False]============";
        pcVar22 = param0;
        do {
          pcVar7 = pcVar22;
          uVar11 = *(undefined4 *)pcVar23;
          uVar14 = *(undefined4 *)(pcVar23 + 4);
          uVar17 = *(undefined4 *)(pcVar23 + 8);
          uVar20 = *(undefined4 *)(pcVar23 + 0xc);
          pcVar23 = pcVar23 + 0x10;
          *(undefined4 *)pcVar7 = uVar11;
          *(undefined4 *)(pcVar7 + 4) = uVar14;
          *(undefined4 *)(pcVar7 + 8) = uVar17;
          *(undefined4 *)(pcVar7 + 0xc) = uVar20;
          pcVar22 = pcVar7 + 0x10;
        } while (pcVar23 != "===");
        builtin_strncpy(pcVar7 + 0x10,"===",4);
        DBG_BT_INFO(param0);
        pcVar22 = "\r\n ==========================================";
        pcVar23 = param0;
        do {
          pcVar12 = pcVar23;
          pcVar7 = pcVar22;
          uVar11 = *(undefined4 *)(pcVar7 + 4);
          uVar14 = *(undefined4 *)(pcVar7 + 8);
          uVar17 = *(undefined4 *)(pcVar7 + 0xc);
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
          *(undefined4 *)(pcVar12 + 4) = uVar11;
          *(undefined4 *)(pcVar12 + 8) = uVar14;
          *(undefined4 *)(pcVar12 + 0xc) = uVar17;
          pcVar23 = pcVar12 + 0x10;
          pcVar22 = pcVar7 + 0x10;
        } while (pcVar7 + 0x10 != "=============");
        uVar11 = *(undefined4 *)(pcVar7 + 0x14);
        uVar14 = *(undefined4 *)(pcVar7 + 0x18);
        pcVar23[0] = '=';
        pcVar23[1] = '=';
        pcVar23[2] = '=';
        pcVar23[3] = '=';
        *(undefined4 *)(pcVar12 + 0x14) = uVar11;
        *(undefined4 *)(pcVar12 + 0x18) = uVar14;
        *(undefined2 *)(pcVar12 + 0x1c) = *(undefined2 *)(pcVar7 + 0x1c);
        DBG_BT_INFO(param0);
        puVar15 = extraout_r2_05;
      }
      else {
        puVar15 = extraout_r2;
        if (*(char *)(param_1 + 0x505) != '\0') {
          pcVar22 = param0;
          pcVar23 = "\r\n ============[freeze_coexrun_by_btinfo]============";
          do {
            pcVar12 = pcVar23;
            pcVar7 = pcVar22;
            uVar11 = *(undefined4 *)(pcVar12 + 4);
            uVar14 = *(undefined4 *)(pcVar12 + 8);
            uVar17 = *(undefined4 *)(pcVar12 + 0xc);
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar12;
            *(undefined4 *)(pcVar7 + 4) = uVar11;
            *(undefined4 *)(pcVar7 + 8) = uVar14;
            *(undefined4 *)(pcVar7 + 0xc) = uVar17;
            pcVar22 = pcVar7 + 0x10;
            pcVar23 = pcVar12 + 0x10;
          } while (pcVar12 + 0x10 != "=====");
          pcVar22[0] = '=';
          pcVar22[1] = '=';
          pcVar22[2] = '=';
          pcVar22[3] = '=';
          *(undefined2 *)(pcVar7 + 0x14) = *(undefined2 *)(pcVar12 + 0x14);
          DBG_BT_INFO(param0);
          pcVar22 = "\r\n ==========================================";
          pcVar23 = param0;
          do {
            pcVar12 = pcVar23;
            pcVar7 = pcVar22;
            uVar11 = *(undefined4 *)(pcVar7 + 4);
            uVar14 = *(undefined4 *)(pcVar7 + 8);
            uVar17 = *(undefined4 *)(pcVar7 + 0xc);
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
            *(undefined4 *)(pcVar12 + 4) = uVar11;
            *(undefined4 *)(pcVar12 + 8) = uVar14;
            *(undefined4 *)(pcVar12 + 0xc) = uVar17;
            pcVar23 = pcVar12 + 0x10;
            pcVar22 = pcVar7 + 0x10;
          } while (pcVar7 + 0x10 != "=============");
          uVar11 = *(undefined4 *)(pcVar7 + 0x14);
          uVar14 = *(undefined4 *)(pcVar7 + 0x18);
          pcVar23[0] = '=';
          pcVar23[1] = '=';
          pcVar23[2] = '=';
          pcVar23[3] = '=';
          *(undefined4 *)(pcVar12 + 0x14) = uVar11;
          *(undefined4 *)(pcVar12 + 0x18) = uVar14;
          *(undefined2 *)(pcVar12 + 0x1c) = *(undefined2 *)(pcVar7 + 0x1c);
          DBG_BT_INFO(param0);
          puVar15 = extraout_r2_00;
        }
      }
    }
    else {
      pcVar22 = "\r\n ============[Coex is STOPPED]============";
      pcVar23 = param0;
      do {
        pcVar12 = pcVar23;
        pcVar7 = pcVar22;
        uVar11 = *(undefined4 *)(pcVar7 + 4);
        uVar14 = *(undefined4 *)(pcVar7 + 8);
        uVar17 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar12 + 4) = uVar11;
        *(undefined4 *)(pcVar12 + 8) = uVar14;
        *(undefined4 *)(pcVar12 + 0xc) = uVar17;
        pcVar23 = pcVar12 + 0x10;
        pcVar22 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "============");
      uVar11 = *(undefined4 *)(pcVar7 + 0x14);
      uVar14 = *(undefined4 *)(pcVar7 + 0x18);
      pcVar23[0] = '=';
      pcVar23[1] = '=';
      pcVar23[2] = '=';
      pcVar23[3] = '=';
      *(undefined4 *)(pcVar12 + 0x14) = uVar11;
      *(undefined4 *)(pcVar12 + 0x18) = uVar14;
      pcVar12[0x1c] = pcVar7[0x1c];
      DBG_BT_INFO(param0);
      pcVar22 = "\r\n ==========================================";
      pcVar23 = param0;
      do {
        pcVar12 = pcVar23;
        pcVar7 = pcVar22;
        uVar11 = *(undefined4 *)(pcVar7 + 4);
        uVar14 = *(undefined4 *)(pcVar7 + 8);
        uVar17 = *(undefined4 *)(pcVar7 + 0xc);
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
        *(undefined4 *)(pcVar12 + 4) = uVar11;
        *(undefined4 *)(pcVar12 + 8) = uVar14;
        *(undefined4 *)(pcVar12 + 0xc) = uVar17;
        pcVar23 = pcVar12 + 0x10;
        pcVar22 = pcVar7 + 0x10;
      } while (pcVar7 + 0x10 != "=============");
      uVar11 = *(undefined4 *)(pcVar7 + 0x14);
      uVar14 = *(undefined4 *)(pcVar7 + 0x18);
      pcVar23[0] = '=';
      pcVar23[1] = '=';
      pcVar23[2] = '=';
      pcVar23[3] = '=';
      *(undefined4 *)(pcVar12 + 0x14) = uVar11;
      *(undefined4 *)(pcVar12 + 0x18) = uVar14;
      *(undefined2 *)(pcVar12 + 0x1c) = *(undefined2 *)(pcVar7 + 0x1c);
      DBG_BT_INFO(param0);
      puVar15 = extraout_r2_04;
    }
  }
  else {
    pcVar23 = "\r\n ============[Under Manual Control]============";
    pcVar22 = param0;
    do {
      uVar11 = *(undefined4 *)pcVar23;
      uVar14 = *(undefined4 *)(pcVar23 + 4);
      uVar17 = *(undefined4 *)(pcVar23 + 8);
      uVar20 = *(undefined4 *)(pcVar23 + 0xc);
      pcVar23 = pcVar23 + 0x10;
      *(undefined4 *)pcVar22 = uVar11;
      *(undefined4 *)(pcVar22 + 4) = uVar14;
      *(undefined4 *)(pcVar22 + 8) = uVar17;
      *(undefined4 *)(pcVar22 + 0xc) = uVar20;
      pcVar22 = pcVar22 + 0x10;
    } while (pcVar23 != "=");
    pcVar22[0] = '=';
    pcVar22[1] = '\0';
    DBG_BT_INFO(param0);
    pcVar22 = "\r\n ==========================================";
    pcVar23 = param0;
    do {
      pcVar12 = pcVar23;
      pcVar7 = pcVar22;
      uVar11 = *(undefined4 *)(pcVar7 + 4);
      uVar14 = *(undefined4 *)(pcVar7 + 8);
      uVar17 = *(undefined4 *)(pcVar7 + 0xc);
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
      *(undefined4 *)(pcVar12 + 4) = uVar11;
      *(undefined4 *)(pcVar12 + 8) = uVar14;
      *(undefined4 *)(pcVar12 + 0xc) = uVar17;
      pcVar23 = pcVar12 + 0x10;
      pcVar22 = pcVar7 + 0x10;
    } while (pcVar7 + 0x10 != "=============");
    uVar11 = *(undefined4 *)(pcVar7 + 0x14);
    uVar14 = *(undefined4 *)(pcVar7 + 0x18);
    pcVar23[0] = '=';
    pcVar23[1] = '=';
    pcVar23[2] = '=';
    pcVar23[3] = '=';
    *(undefined4 *)(pcVar12 + 0x14) = uVar11;
    *(undefined4 *)(pcVar12 + 0x18) = uVar14;
    *(undefined2 *)(pcVar12 + 0x1c) = *(undefined2 *)(pcVar7 + 0x1c);
    DBG_BT_INFO(param0);
    puVar15 = extraout_r2_01;
  }
  if ((*(char *)(param_1 + 0x448) != '\0') || (DAT_001c9363 != '\0')) goto LAB_00110c18;
  if (*(int *)(param_1 + 0x4f0) == 0xffff || *(int *)(param_1 + 0x4f0) == 0) {
    (**(code **)(param_1 + 0x3c0))(param_1,0x1e,param_1 + 0x4f0);
    bVar1 = *(int *)(param_1 + 0x4f0) - 1U < 0xfffe;
    puVar15 = extraout_r2_02;
    if (*(char *)(param_1 + 0x4e1) != '\0') {
LAB_00110c04:
      (**(code **)(param_1 + 0x40c))(param_1,0,param_1 + 0x538);
      puVar15 = extraout_r2_03;
    }
    if (!bVar1) goto LAB_00110c18;
  }
  else if (*(char *)(param_1 + 0x4e1) != '\0') {
    bVar1 = true;
    goto LAB_00110c04;
  }
  if (*(int *)(param_1 + 0x4ec) == 0) {
    (**(code **)(param_1 + 0x3c0))(param_1,0x1f,param_1 + 0x4ec);
  }
  if (*(short *)(param_1 + 0x52c) == -1) {
    uVar4 = (**(code **)(param_1 + 0x3c8))(param_1,3,0xac);
    *(undefined2 *)(param_1 + 0x52c) = uVar4;
  }
  puVar15 = (undefined1 *)(uint)*(ushort *)(param_1 + 0x52e);
  if (puVar15 == (undefined1 *)0xffff) {
    uVar4 = (**(code **)(param_1 + 0x3c8))(param_1,3,0xae);
    *(undefined2 *)(param_1 + 0x52e) = uVar4;
    puVar15 = extraout_r2_06;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    (**(code **)(param_1 + 0x3c0))(param_1,0x1c,&local_30);
    *(uint *)(param_1 + 0x38) = local_30;
    puVar15 = extraout_r2_07;
  }
LAB_00110c18:
  puVar18 = (undefined1 *)(uint)(byte)(DAT_001c9363 + 1U);
  if (puVar18 < (undefined1 *)0x3) {
    puVar15 = &_LANCHOR0;
  }
  if (puVar18 < (undefined1 *)0x3) {
    puVar15[0xf] = DAT_001c9363 + 1U;
    puVar19 = puVar18;
  }
  else {
    puVar19 = &_LANCHOR0;
    puVar15 = (undefined1 *)0x0;
  }
  if ((undefined1 *)0x2 < puVar18) {
    puVar19[0xf] = (char)puVar15;
  }
  pcVar22 = "Shared";
  if (*(char *)(param_1 + 10) != '\x01') {
    pcVar22 = "Non-Shared";
  }
  pcVar23 = "Main";
  if (*(char *)(param_1 + 0xc) != '\x01') {
    pcVar23 = "Aux";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %s/ %s / 0x%x","Ant PG Num/ Mech/ Pos/ RFE",
           (uint)*(byte *)(param_1 + 9),pcVar22,pcVar23,(uint)*(byte *)(param_1 + 0x12));
  DBG_BT_INFO(param0);
  local_30 = *(uint *)(param_1 + 0x38);
  (**(code **)(param_1 + 0x3c0))(param_1,0x19,local_2c);
  iVar6 = (**(code **)(param_1 + 0x3e4))(param_1);
  uVar16 = (uint)*(byte *)(param_1 + 0x4f0);
  if (uVar16 == 0xff) {
    pcVar22 = "Unknown";
  }
  else if (*(char *)(param_1 + 0x448) == '\0') {
    pcVar22 = "Match";
    if (uVar16 < glcoex_ver_btdesired_8821c_2ant) {
      pcVar22 = "Mis-Match";
    }
  }
  else {
    pcVar22 = "BT-disable";
  }
  snprintf(param0,100,"\r\n %-35s = %d_%02x/ 0x%02x/ 0x%02x (%s)",
           "CoexVer WL/  BT_Desired/ BT_Report",glcoex_ver_date_8821c_2ant,glcoex_ver_8821c_2ant,
           glcoex_ver_btdesired_8821c_2ant,uVar16,pcVar22);
  DBG_BT_INFO(param0);
  pcVar22 = "Match";
  if (local_2c[0] < glcoex_ver_wldesired_8821c_2ant) {
    pcVar22 = "Mis-Match";
  }
  snprintf(param0,100,"\r\n %-35s = 0x%x(%s)/ 0x%x/ v%d/ %c","W_FW/ B_FW/ Phy/ Kt",local_2c[0],
           pcVar22,local_30,iVar6,*(char *)(param_1 + 0x4d7) + 'A');
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %02x %02x %02x (RF-Ch = %d)","AFH Map to BT",
           (uint)*(byte *)(param_1 + 0x433),(uint)*(byte *)(param_1 + 0x434),
           (uint)*(byte *)(param_1 + 0x435),(uint)*(byte *)(param_1 + 0x559));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d / %d / %d ","Isolation/WL_Thres/BT_Thres",
           (uint)*(byte *)(param_1 + 0x4dc),(uint)*(byte *)(param_1 + 0x4dd),
           (uint)*(byte *)(param_1 + 0x4de));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s","============[Wifi Status]============");
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3bc))(param_1,2);
  snprintf(param0,100,"\r\n %-35s","============[BT Status]============");
  DBG_BT_INFO(param0);
  DAT_001c9364 = DAT_001c9364 + 1;
  if (*(char *)(param_1 + 0x448) == '\0') {
    if (*(char *)(param_1 + 0x499) == '\0') {
      pcVar22 = "non-connected-idle";
      if ((*(char *)(param_1 + 0x432) != '\0') &&
         (pcVar22 = "connected-idle", *(char *)(param_1 + 0x432) != '\x01')) {
        pcVar22 = "busy";
      }
    }
    else {
      pcVar22 = "inquiry-page";
    }
  }
  else {
    pcVar22 = "disabled";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %ddBm/ %d/ %d","BT status/ rssi/ retryCnt/ popCnt",pcVar22,
           *(byte *)(param_1 + 0x466) - 100,(uint)*(byte *)(param_1 + 0x4a9),
           *(int *)(param_1 + 0x4a4));
  DBG_BT_INFO(param0);
  if (4 < DAT_001c9364) {
    *(undefined4 *)(param_1 + 0x4a4) = 0;
    DAT_001c9364 = 0;
  }
  if (*(char *)(param_1 + 0x4e1) == '\0') {
    pcVar22 = "MR";
    if (*(char *)(param_1 + 0x44e) == '\0') {
      pcVar22 = "None";
    }
    snprintf(param0,100,"\r\n %-35s = %s","Profiles",pcVar22);
  }
  else {
    pcVar22 = "";
    if ((*(char *)(param_1 + 0x5a) != '\0') &&
       (pcVar22 = "A2DP sink,", *(char *)(param_1 + 0x549) == '\0')) {
      pcVar22 = "A2DP,";
    }
    if (*(char *)(param_1 + 0x58) == '\0') {
      pcVar23 = "";
    }
    else {
      pcVar23 = "HFP,";
    }
    pcVar7 = "";
    if (*(char *)(param_1 + 0x5c) != '\0') {
      if (*(char *)(param_1 + 0x55e) == '\0') {
        if (*(byte *)(param_1 + 0x50b) < 2) {
          pcVar7 = "HID(BLE)";
          if (*(char *)(param_1 + 0x509) == '\0') {
            pcVar7 = "HID(2/18),";
          }
        }
        else {
          pcVar7 = "HID(4/18),";
        }
      }
      else {
        pcVar7 = "HID(RCU)";
      }
    }
    pcVar12 = "";
    if ((*(char *)(param_1 + 0x5e) != '\0') &&
       (pcVar12 = "OPP,", *(char *)(param_1 + 0x569) == '\0')) {
      pcVar12 = "PAN,";
    }
    pcVar21 = "Voice,";
    if (*(char *)(param_1 + 0x507) == '\0') {
      pcVar21 = "";
    }
    param9_00 = "MR";
    if (*(char *)(param_1 + 0x44e) == '\0') {
      param9_00 = "";
    }
    snprintf(param0,100,"\r\n %-35s = %s%s%s%s%s%s (multilink = %d)","Profiles",pcVar22,pcVar23,
             pcVar7,pcVar12,pcVar21,param9_00,(uint)*(byte *)(param_1 + 0x548));
  }
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x5a) != '\0') {
    pcVar22 = "On";
    if (*(char *)(param_1 + 0x506) == '\0') {
      pcVar22 = "Off";
    }
    snprintf(param0,100,"\r\n %-35s = %s/ %d/ 0x%x/ 0x%x/ %d","CQDDR/Bitpool/V_ID/D_name/Flush",
             pcVar22,(uint)*(byte *)(param_1 + 0x4d6),(uint)*(byte *)(param_1 + 0x55f),
             *(uint *)(param_1 + 0x560),*(int *)(param_1 + 0x564));
    DBG_BT_INFO(param0);
  }
  if (*(char *)(param_1 + 0x5c) != '\0') {
    snprintf(param0,100,"\r\n %-35s = %d","HID PairNum",(uint)*(byte *)(param_1 + 0x50c));
    DBG_BT_INFO(param0);
  }
  pcVar22 = "Slave";
  if (*(char *)(param_1 + 0x60) == '\0') {
    pcVar22 = "Master";
  }
  pcVar23 = "Yes";
  if (*(char *)(param_1 + 0x416) == '\0') {
    pcVar23 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %d/ %s/ 0x%x","Role/RoleSwCnt/IgnWlact/Feature",pcVar22,
           *(int *)(param_1 + 0x524),pcVar23,*(uint *)(param_1 + 0x4ec));
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x568) != '\0') {
    bVar3 = *(byte *)(param_1 + 0x4f4);
    if ((bVar3 & 1) == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(uint *)(param_1 + 0x4f8);
    }
    if ((bVar3 & 2) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(uint *)(param_1 + 0x4fc);
    }
    if ((bVar3 & 4) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x500);
    }
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x","BLEScan Type/TV/Init/Ble",(uint)bVar3
             ,uVar16,uVar13,uVar8);
    DBG_BT_INFO(param0);
  }
  pcVar22 = "(Relink!!)";
  if (*(char *)(param_1 + 0x530) == '\0') {
    pcVar22 = "";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d/ %d %s","ReInit/ReLink/IgnWlact/Page/NameReq",
           *(int *)(param_1 + 0x518),*(int *)(param_1 + 0x514),*(int *)(param_1 + 0x51c),
           *(int *)(param_1 + 0x520),*(int *)(param_1 + 0x510),pcVar22);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 0x37c))(param_1,0xaa);
  if ((*(ushort *)(param_1 + 0x52e) == 0xffff) || (*(ushort *)(param_1 + 0x52c) == 0xffff)) {
    snprintf(param0,100,"\r\n %-35s = x/ x/ 0x%04x","0xae[4]/0xac[1:0]/ScBd(B->W)",uVar16 & 0x7fff);
  }
  else {
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%04x","0xae[4]/0xac[1:0]/ScBd(B->W)",
             (*(ushort *)(param_1 + 0x52e) & 0x1f) >> 4,*(ushort *)(param_1 + 0x52c) & 3,
             uVar16 & 0x7fff);
  }
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x4e1) != '\0') {
    snprintf(param0,100,"\r\n %-35s = %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x","AFH MAP",
             (uint)*(byte *)(param_1 + 0x538),(uint)*(byte *)(param_1 + 0x539),
             (uint)*(byte *)(param_1 + 0x53a),(uint)*(byte *)(param_1 + 0x53b),
             (uint)*(byte *)(param_1 + 0x53c),(uint)*(byte *)(param_1 + 0x53d),
             (uint)*(byte *)(param_1 + 0x53e),(uint)*(byte *)(param_1 + 0x53f),
             (uint)*(byte *)(param_1 + 0x540),(uint)*(byte *)(param_1 + 0x541));
    DBG_BT_INFO(param0);
  }
  ppuVar24 = &glbt_info_src_8821c_2ant;
  iVar6 = param_1;
  piVar25 = (int *)(param_1 + 0x48c);
  do {
    if (*piVar25 != 0) {
      snprintf(param0,100,"\r\n %-35s = %02x %02x %02x %02x %02x %02x %02x (%d)",*ppuVar24,
               (uint)*(byte *)(iVar6 + 0x46c),(uint)*(byte *)(iVar6 + 0x46d),
               (uint)*(byte *)(iVar6 + 0x46e),(uint)*(byte *)(iVar6 + 0x46f),
               (uint)*(byte *)(iVar6 + 0x470),(uint)*(byte *)(iVar6 + 0x471),
               (uint)*(byte *)(iVar6 + 0x472),*piVar25);
      DBG_BT_INFO(param0);
    }
    ppuVar24 = ppuVar24 + 1;
    iVar6 = iVar6 + 10;
    piVar25 = piVar25 + 1;
  } while (ppuVar24 != (undefined **)&DAT_00136ed0);
  if (*(char *)(param_1 + 0x30a) == '\0') {
    snprintf(param0,100,"\r\n %-35s","============[Mechanism]============");
  }
  else {
    snprintf(param0,100,"\r\n %-35s","============[mechanism] (before Manual)============");
  }
  DBG_BT_INFO(param0);
  pcVar22 = "On";
  if (*(char *)(param_1 + 0x41e) == '\0') {
    pcVar22 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = %02x %02x %02x %02x %02x (case-%d, %s, Timer:%d)","TDMA",
           (uint)*(byte *)(param_1 + 0x418),(uint)*(byte *)(param_1 + 0x419),
           (uint)*(byte *)(param_1 + 0x41a),(uint)*(byte *)(param_1 + 0x41b),
           (uint)*(byte *)(param_1 + 0x41c),(uint)*(byte *)(param_1 + 0x417),pcVar22,
           (uint)*(byte *)(param_1 + 0x58a));
  DBG_BT_INFO(param0);
  switch(*(undefined1 *)(param_1 + 0x56f)) {
  case 1:
    snprintf(param0,100,"\r\n %-35s = %s","Coex_Mode","2G-MP");
    break;
  case 2:
    snprintf(param0,100,"\r\n %-35s = %s","Coex_Mode","25G-MP");
    break;
  case 3:
    snprintf(param0,100,"\r\n %-35s = %s","Coex_Mode","5G");
    break;
  case 4:
    snprintf(param0,100,"\r\n %-35s = %s","Coex_Mode","2G-P2P");
    break;
  case 5:
    snprintf(param0,100,"\r\n %-35s = %s","Coex_Mode","BT-MR");
    break;
  default:
    snprintf(param0,100,"\r\n %-35s = %s","Coex_Mode","2G-SP");
  }
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 900))(param_1,0x6c0);
  uVar13 = (**(code **)(param_1 + 900))(param_1,0x6c4);
  uVar8 = (**(code **)(param_1 + 900))(param_1,0x6c8);
  snprintf(param0,100,"\r\n %-35s = %d/ 0x%x/ 0x%x/ 0x%x","Table/0x6c0/0x6c4/0x6c8",
           (uint)*(byte *)(param_1 + 0x4d3),uVar16,uVar13,uVar8);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 0x370))(param_1,0x778);
  uVar13 = (**(code **)(param_1 + 900))(param_1,0x6cc);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%04x/ %d/ %d","0x778/0x6cc/ScBd(W->B)/RunCnt/Rsn",
           uVar16,uVar13,(uint)*(ushort *)(param_1 + 0x55c),*(int *)(param_1 + 0x574),
           (uint)*(byte *)(param_1 + 0x589));
  DBG_BT_INFO(param0);
  pcVar22 = "Off";
  if ((*(char *)(param_1 + 0x13) != '\0') &&
     (pcVar22 = "On(Hw)", *(char *)(param_1 + 0x440) == '\0')) {
    pcVar22 = "On(Sw)";
  }
  pcVar23 = "On";
  if (*(char *)(param_1 + 0x4d4) == '\0') {
    pcVar23 = "Off";
  }
  pcVar7 = "On";
  if (*(char *)(param_1 + 0x420) == '\0') {
    pcVar7 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %s/ %s/ %d/ %d","AntDiv/BtCtrlLPS/LPRA/PsFail/g_busy",
           pcVar22,pcVar23,pcVar7,(uint)*(byte *)(param_1 + 0x54b),(uint)*(byte *)(param_1 + 0x56a))
  ;
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x","WL_Pwr/ BT_Pwr",(uint)*(byte *)(param_1 + 0x415),
           (uint)*(byte *)(param_1 + 0x414));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d/ %d","Null All/Retry/Ack/BT_Empty/BT_Late",
           (uint)*(byte *)(param_1 + 0x54d),(uint)*(byte *)(param_1 + 0x54e),
           (uint)*(byte *)(param_1 + 0x54f),(uint)*(byte *)(param_1 + 0x550),
           (uint)*(byte *)(param_1 + 0x551));
  DBG_BT_INFO(param0);
  pcVar22 = "Yes";
  if (*(char *)(param_1 + 0x578) == '\0') {
    pcVar22 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s/ %d","cnt TDMA_Togg/LK5ms/LK5ms_off/fw",
           (uint)*(byte *)(param_1 + 0x552),(uint)*(byte *)(param_1 + 0x553),pcVar22,
           *(int *)(param_1 + 0x528));
  DBG_BT_INFO(param0);
  uVar16 = FUN_0010bdb4(param_1,0x38);
  if ((uVar16 & 0x80) == 0) {
    snprintf(param0,100,"\r\n %-35s","============[Hw setting]============");
    DBG_BT_INFO(param0);
    uVar16 = FUN_0010bdb4(param_1,0x38);
    uVar13 = FUN_0010bdb4(param_1,0x54);
    uVar8 = (**(code **)(param_1 + 0x370))(param_1,0x73);
    if ((uVar8 & 4) == 0) {
      snprintf(param0,100,"\r\n %-35s = %s/ %s","LTE Coex/Path Owner","Off","BT");
      DBG_BT_INFO(param0);
    }
    else {
      snprintf(param0,100,"\r\n %-35s = %s/ %s","LTE Coex/Path Owner","Off","WL");
      DBG_BT_INFO(param0);
    }
  }
  else {
    uVar16 = FUN_0010bdb4(param_1,0xa0);
    uVar5 = FUN_0010bdb4(param_1,0xa4);
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x","LTE Coex Table W_L/B_L",uVar16 & 0xffff,
             (uint)uVar5);
    DBG_BT_INFO(param0);
    uVar16 = FUN_0010bdb4(param_1,0xa8);
    uVar13 = FUN_0010bdb4(param_1,0xac);
    uVar8 = FUN_0010bdb4(param_1,0xb0);
    uVar5 = FUN_0010bdb4(param_1,0xb4);
    snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x","LTE Break Table W_L/B_L/L_W/L_B",
             uVar16 & 0xffff,uVar13 & 0xffff,uVar8 & 0xffff,(uint)uVar5);
    DBG_BT_INFO(param0);
    snprintf(param0,100,"\r\n %-35s","============[Hw setting]============");
    DBG_BT_INFO(param0);
    uVar16 = FUN_0010bdb4(param_1,0x38);
    uVar13 = FUN_0010bdb4(param_1,0x54);
    uVar8 = (**(code **)(param_1 + 0x370))(param_1,0x73);
    if ((uVar8 & 4) == 0) {
      snprintf(param0,100,"\r\n %-35s = %s/ %s","LTE Coex/Path Owner","On","BT");
      DBG_BT_INFO(param0);
    }
    else {
      snprintf(param0,100,"\r\n %-35s = %s/ %s","LTE Coex/Path Owner","On","WL");
      DBG_BT_INFO(param0);
    }
    snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","LTE 3Wire/OPMode/UART/UARTMode",
             (uVar16 & 0x7f) >> 6,(uVar16 & 0x3f) >> 4,(uVar16 & 0xf) >> 3,uVar16 & 7);
    DBG_BT_INFO(param0);
    snprintf(param0,100,"\r\n %-35s = %d/ %d","LTE_Busy/UART_Busy",(uVar13 & 3) >> 1,uVar13 & 1);
    DBG_BT_INFO(param0);
  }
  pcVar22 = "SW";
  if ((uVar16 & 0x1000) == 0) {
    pcVar22 = "HW";
  }
  pcVar23 = "SW";
  if ((uVar16 & 0x100) == 0) {
    pcVar23 = "HW";
  }
  pcVar7 = "SW";
  if ((uVar16 & 0x4000) == 0) {
    pcVar7 = "HW";
  }
  pcVar12 = "SW";
  if ((uVar16 & 0x400) == 0) {
    pcVar12 = "HW";
  }
  pcVar21 = "On";
  if ((uVar8 & 8) == 0) {
    pcVar21 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = %s (BB:%s)/ %s (BB:%s)/ %s (gnt_err = %d)",
           "GNT_WL_Ctrl/GNT_BT_Ctrl/Dbg",pcVar22,pcVar23,pcVar7,pcVar12,pcVar21,
           *(int *)(param_1 + 0x534));
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 0x3b4))(param_1,0,1,0xfffff);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ 0x%x","GNT_WL/GNT_BT/ RF_0x1",(uVar13 & 7) >> 2,
           (uVar13 & 0xf) >> 3,uVar16);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 900))(param_1,0xcb0);
  uVar13 = (**(code **)(param_1 + 900))(param_1,0xcb4);
  uVar8 = (**(code **)(param_1 + 0x370))(param_1,0xcba);
  pcVar22 = "(BTG)";
  if ((uVar8 & 1) == 0) {
    pcVar22 = "(WL_A+G)";
  }
  snprintf(param0,100,"\r\n %-35s = 0x%04x/ 0x%04x/ 0x%02x %s","0xcb0/0xcb4/0xcb8[23:16]",uVar16,
           uVar13,uVar8,pcVar22);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 900))(param_1,0x430);
  uVar13 = (**(code **)(param_1 + 900))(param_1,0x434);
  uVar8 = (**(code **)(param_1 + 0x37c))(param_1,0x42a);
  uVar9 = (**(code **)(param_1 + 0x370))(param_1,0x426);
  uVar10 = (**(code **)(param_1 + 0x370))(param_1,0x45e);
  param9 = (**(code **)(param_1 + 0x370))(param_1,0x455);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x/ 0x%x/ 0x%x","430/434/42a/426/45e[3]/455"
           ,uVar16,uVar13,uVar8,uVar9,(uVar10 & 0xf) >> 3,param9);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 900))(param_1,0x4c);
  uVar13 = (**(code **)(param_1 + 0x370))(param_1,100);
  uVar8 = (**(code **)(param_1 + 0x370))(param_1,0x4c6);
  uVar9 = (**(code **)(param_1 + 0x370))(param_1,0x40);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x","4c[24:23]/64[0]/4c6[4]/40[5]",
           (uVar16 & 0x1ffffff) >> 0x17,uVar13 & 1,(uVar8 & 0x1f) >> 4,(uVar9 & 0x3f) >> 5);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 900))(param_1,0x550);
  uVar13 = (**(code **)(param_1 + 0x370))(param_1,0x522);
  uVar8 = (**(code **)(param_1 + 0x370))(param_1,0x953);
  uVar9 = (**(code **)(param_1 + 0x370))(param_1,0xc50);
  pcVar22 = "On";
  if ((uVar8 & 2) == 0) {
    pcVar22 = "Off";
  }
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ %s/ 0x%x","0x550/0x522/4-RxAGC/0xc50",uVar16,uVar13,
           pcVar22,uVar9);
  DBG_BT_INFO(param0);
  uVar16 = (**(code **)(param_1 + 0x3f4))(param_1,0);
  uVar13 = (**(code **)(param_1 + 0x3f4))(param_1,1);
  uVar8 = (**(code **)(param_1 + 0x3f4))(param_1,3);
  uVar9 = (**(code **)(param_1 + 0x3f4))(param_1,4);
  snprintf(param0,100,"\r\n %-35s = 0x%x/ 0x%x/ 0x%x/ 0x%x","CCK-CCA/CCK-FA/OFDM-CCA/OFDM-FA",uVar9,
           uVar13,uVar8,uVar16);
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","CRC_OK CCK/11g/11n/11ac",
           *(int *)(param_1 + 0x4ac),*(int *)(param_1 + 0x4b0),*(int *)(param_1 + 0x4b4),
           *(int *)(param_1 + 0x4b8));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %d/ %d","CRC_Err CCK/11g/11n/11ac",
           *(int *)(param_1 + 0x4bc),*(int *)(param_1 + 0x4c0),*(int *)(param_1 + 0x4c4),
           *(int *)(param_1 + 0x4c8));
  DBG_BT_INFO(param0);
  pcVar22 = "SGI";
  if ((*(byte *)(param_1 + 0x557) & 0x80) == 0) {
    pcVar22 = "LGI";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d/ %s-%d/ %d (Tx macid: %d)",
           "Rate RxD/RxRTS/TxD/TxRetry_ratio",(uint)*(byte *)(param_1 + 0x556),
           (uint)*(byte *)(param_1 + 0x558),pcVar22,*(byte *)(param_1 + 0x557) & 0x7f,
           (uint)*(byte *)(param_1 + 0x55b),(uint)*(byte *)(param_1 + 0x55a));
  DBG_BT_INFO(param0);
  if (*(char *)(param_1 + 0x4e4) == '\0') {
    pcVar22 = "No";
  }
  else {
    pcVar22 = "Yes";
  }
  pcVar23 = "Yes";
  if (*(char *)(param_1 + 0x4d0) == '\0') {
    pcVar23 = "No";
  }
  pcVar7 = "Yes";
  if (*(char *)(param_1 + 0x4d2) == '\0') {
    pcVar7 = "No";
  }
  pcVar12 = "Yes";
  if (*(char *)(param_1 + 0x4d1) == '\0') {
    pcVar12 = "No";
  }
  snprintf(param0,100,"\r\n %-35s = %s/ %s/ %s/ %s/ %d","HiPr/ Locking/ warn/ Locked/ Noisy",pcVar22
           ,pcVar23,pcVar7,pcVar12,(uint)*(byte *)(param_1 + 0x531));
  DBG_BT_INFO(param0);
  snprintf(param0,100,"\r\n %-35s = %d/ %d","0x770(Hi-pri rx/tx)",*(int *)(param_1 + 0x458),
           *(int *)(param_1 + 0x454));
  DBG_BT_INFO(param0);
  pcVar22 = "(Slave!!)";
  if (*(char *)(param_1 + 0x60) == '\0') {
    pcVar22 = " ";
  }
  snprintf(param0,100,"\r\n %-35s = %d/ %d %s","0x774(Lo-pri rx/tx)",*(int *)(param_1 + 0x460),
           *(int *)(param_1 + 0x45c),pcVar22);
  DBG_BT_INFO(param0);
  (**(code **)(param_1 + 0x3bc))(param_1,0);
  return;
}
