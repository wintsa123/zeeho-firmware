// 功能：实现 rtw_mp_tx：处理相关业务逻辑；调用 CARRY4、arm_copy_from_user、__memzero、printk、strncmp，使用字符串 "%s%sRTW: extra = %s "，并访问全局量 LAB_00090364，按多分支选择处理路径。
// 名称：rtw_mp_tx
// 地址：0x8fdd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mp_tx(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 uVar16;
  int iVar17;
  char *pcVar18;
  undefined1 auStackY_d8 [128];
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24 [2];

  iVar10 = *(int *)(param_1 + 0x480);
  iVar17 = *(int *)(iVar10 + 0x4558);
  local_24[0] = 0;
  local_28 = 6;
  local_2c = 0x28;
  local_30 = 0x6c;
  local_34 = 0;
  local_38 = 1;
  local_3c = 0;
  uVar5 = *param_3;
  uVar12 = (uint)(ushort)param_3[1];
  uVar7 = *(uint *)(((uint)(auStackY_d8 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(uVar5,uVar12) && uVar5 + uVar12 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar5 = arm_copy_from_user(param_4,uVar5,uVar12);
  }
  else {
    uVar5 = uVar12;
  }
  if (uVar5 != 0) {
    __memzero(param_4 + (uVar12 - uVar5),uVar5);
    return 0xfffffff2;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: extra = %s\n",&_LC1,&_LC1,param_4);
  }
  iVar2 = strncmp(param_4,"stop",3);
  if (iVar2 == 0) {
    *(undefined1 *)(iVar10 + 0x3088) = 1;
    builtin_strncpy(param_4,"Stop continuous Tx",0x13);
    uVar5 = rtw_mp_pretx_proc(iVar10,0,param_4);
    sVar3 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar3;
    return uVar5 & 0xff;
  }
  iVar2 = strncmp(param_4,"count",5);
  if (iVar2 == 0) {
    iVar17 = sscanf(param_4,"count=%d",&local_3c);
    if ((iVar17 < 1) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: Got Count=%d]\n",&_LC1,&_LC1,local_3c);
    }
    *(int *)(iVar10 + 0x308c) = local_3c;
    return 0;
  }
  iVar2 = strncmp(param_4,"setting",7);
  if (iVar2 == 0) {
    _rtw_memset(param_4,0,(short)param_3[1]);
    iVar17 = sprintf(param_4,"Current Setting :\n Channel:%d",(uint)*(byte *)(iVar10 + 0x31cd));
    pcVar13 = param_4 + iVar17;
    iVar17 = sprintf(pcVar13,"\n Bandwidth:%d",(uint)*(byte *)(iVar10 + 0x31ce));
    pcVar13 = pcVar13 + iVar17;
    iVar17 = sprintf(pcVar13,"\n Rate index:%d",(uint)*(byte *)(iVar10 + 0x31d2));
    pcVar13 = pcVar13 + iVar17;
    iVar17 = sprintf(pcVar13,"\n TxPower index:%d",(uint)*(byte *)(iVar10 + 0x31d0));
    pcVar13 = pcVar13 + iVar17;
    iVar17 = sprintf(pcVar13,"\n Antenna TxPath:%d",(uint)*(ushort *)(iVar10 + 0x31dc));
    iVar2 = sprintf(pcVar13 + iVar17,"\n Antenna RxPath:%d",(uint)*(ushort *)(iVar10 + 0x31de));
    sprintf(pcVar13 + iVar17 + iVar2,"\n MP Mode:%d",*(int *)(iVar10 + 0x3060));
    sVar3 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar3;
    return 0;
  }
  iVar2 = sscanf(param_4,"ch=%d,bw=%d,rate=%d,pwr=%d,ant=%d,tx=%d",&local_28,local_24,
                 (int *)&local_30,&local_2c,&local_34,&local_38);
  if (iVar2 < 6) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Invalid format [ch=%d,bw=%d,rate=%d,pwr=%d,ant=%d,tx=%d]\n",&_LC1,&_LC1,
             local_28);
    }
    _rtw_memset(param_4,0,(short)param_3[1]);
    pcVar13 = "\n Please input correct format as bleow:\n";
    pcVar14 = param_4;
    do {
      pcVar11 = pcVar14;
      pcVar18 = pcVar13;
      uVar16 = *(undefined4 *)(pcVar18 + 4);
      uVar6 = *(undefined4 *)(pcVar18 + 8);
      uVar8 = *(undefined4 *)(pcVar18 + 0xc);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar18;
      *(undefined4 *)(pcVar11 + 4) = uVar16;
      *(undefined4 *)(pcVar11 + 8) = uVar6;
      *(undefined4 *)(pcVar11 + 0xc) = uVar8;
      pcVar14 = pcVar11 + 0x10;
      pcVar13 = pcVar18 + 0x10;
    } while (pcVar18 + 0x10 != " bleow:\n");
    uVar16 = *(undefined4 *)(pcVar18 + 0x14);
    pcVar14[0] = ' ';
    pcVar14[1] = 'b';
    pcVar14[2] = 'l';
    pcVar14[3] = 'e';
    *(undefined4 *)(pcVar11 + 0x14) = uVar16;
    pcVar11[0x18] = pcVar18[0x18];
    iVar10 = sprintf(param_4 + 0x28,"\t ch=%d,bw=%d,rate=%d,pwr=%d,ant=%d,tx=%d\n",local_28,
                     local_24[0],local_30,local_2c,local_34,local_38);
    pcVar18 = param_4 + 0x28 + iVar10;
    pcVar13 = "\n [ ch : BGN = <1~14> , A or AC = <36~165> ]";
    pcVar14 = pcVar18;
    do {
      pcVar15 = pcVar14;
      pcVar11 = pcVar13;
      uVar16 = *(undefined4 *)(pcVar11 + 4);
      uVar6 = *(undefined4 *)(pcVar11 + 8);
      uVar8 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar15 + 4) = uVar16;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar8;
      pcVar14 = pcVar15 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "= <36~165> ]");
    uVar16 = *(undefined4 *)(pcVar11 + 0x14);
    uVar6 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar14[0] = '=';
    pcVar14[1] = ' ';
    pcVar14[2] = '<';
    pcVar14[3] = '3';
    *(undefined4 *)(pcVar15 + 0x14) = uVar16;
    *(undefined4 *)(pcVar15 + 0x18) = uVar6;
    pcVar15[0x1c] = pcVar11[0x1c];
    pcVar14 = "\n [ bw : Bandwidth: 0 = 20M, 1 = 40M, 2 = 80M ]";
    pcVar13 = pcVar18 + 0x2c;
    do {
      uVar16 = *(undefined4 *)pcVar14;
      uVar6 = *(undefined4 *)(pcVar14 + 4);
      uVar8 = *(undefined4 *)(pcVar14 + 8);
      uVar9 = *(undefined4 *)(pcVar14 + 0xc);
      pcVar14 = pcVar14 + 0x10;
      *(undefined4 *)pcVar13 = uVar16;
      *(undefined4 *)(pcVar13 + 4) = uVar6;
      *(undefined4 *)(pcVar13 + 8) = uVar8;
      *(undefined4 *)(pcVar13 + 0xc) = uVar9;
      pcVar13 = pcVar13 + 0x10;
    } while (pcVar14 != "\n [ rate :\tCCK: 1 2 5.5 11M X 2 = < 2 4 11 22 >]");
    pcVar14 = "\n [ rate :\tCCK: 1 2 5.5 11M X 2 = < 2 4 11 22 >]";
    pcVar13 = pcVar18 + 0x5b;
    do {
      uVar16 = *(undefined4 *)pcVar14;
      uVar6 = *(undefined4 *)(pcVar14 + 4);
      uVar8 = *(undefined4 *)(pcVar14 + 8);
      uVar9 = *(undefined4 *)(pcVar14 + 0xc);
      pcVar14 = pcVar14 + 0x10;
      *(undefined4 *)pcVar13 = uVar16;
      *(undefined4 *)(pcVar13 + 4) = uVar6;
      *(undefined4 *)(pcVar13 + 8) = uVar8;
      *(undefined4 *)(pcVar13 + 0xc) = uVar9;
      pcVar13 = pcVar13 + 0x10;
    } while (pcVar14 != "");
    *pcVar13 = '\0';
    memcpy(pcVar18 + 0x8b,"\n [\t\tOFDM: 6 9 12 18 24 36 48 54M X 2 = < 12 18 24 36 48 72 96 108>",
           0x44);
    memcpy(pcVar18 + 0xce,
           "\n [\t\tHT 1S2SS MCS0 ~ MCS15 : < [MCS0]=128 ~ [MCS7]=135 ~ [MCS15]=143 >",0x47);
    memcpy(pcVar18 + 0x114,
           "\n [\t\tHT 3SS MCS16 ~ MCS32 : < [MCS16]=144 ~ [MCS23]=151 ~ [MCS32]=159 >",0x48);
    pcVar13 = pcVar18 + 0x15b;
    pcVar14 = "\n [\t\tVHT 1SS MCS0 ~ MCS9 : < [MCS0]=160 ~ [MCS9]=169 >";
    do {
      pcVar15 = pcVar14;
      pcVar11 = pcVar13;
      uVar16 = *(undefined4 *)(pcVar15 + 4);
      uVar6 = *(undefined4 *)(pcVar15 + 8);
      uVar8 = *(undefined4 *)(pcVar15 + 0xc);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar15;
      *(undefined4 *)(pcVar11 + 4) = uVar16;
      *(undefined4 *)(pcVar11 + 8) = uVar6;
      *(undefined4 *)(pcVar11 + 0xc) = uVar8;
      pcVar13 = pcVar11 + 0x10;
      pcVar14 = pcVar15 + 0x10;
    } while (pcVar15 + 0x10 != "=169 >");
    pcVar13[0] = '=';
    pcVar13[1] = '1';
    pcVar13[2] = '6';
    pcVar13[3] = '9';
    cVar1 = pcVar15[0x16];
    *(undefined2 *)(pcVar11 + 0x14) = *(undefined2 *)(pcVar15 + 0x14);
    pcVar11[0x16] = cVar1;
    builtin_strncpy(param_4 + iVar10 + 0x1b9,"\n [ txpower : 1~63 power index",0x1f);
    pcVar13 = "\n [ ant : <A = 1, B = 2, C = 4, D = 8> ,2T ex: AB=3 BC=6 CD=12";
    pcVar14 = pcVar18 + 0x1af;
    do {
      pcVar15 = pcVar14;
      pcVar11 = pcVar13;
      uVar16 = *(undefined4 *)(pcVar11 + 4);
      uVar6 = *(undefined4 *)(pcVar11 + 8);
      uVar8 = *(undefined4 *)(pcVar11 + 0xc);
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar15 + 4) = uVar16;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar8;
      pcVar14 = pcVar15 + 0x10;
      pcVar13 = pcVar11 + 0x10;
    } while (pcVar11 + 0x10 != "B=3 BC=6 CD=12");
    uVar16 = *(undefined4 *)(pcVar11 + 0x14);
    uVar6 = *(undefined4 *)(pcVar11 + 0x18);
    pcVar14[0] = 'B';
    pcVar14[1] = '=';
    pcVar14[2] = '3';
    pcVar14[3] = ' ';
    *(undefined4 *)(pcVar15 + 0x14) = uVar16;
    *(undefined4 *)(pcVar15 + 0x18) = uVar6;
    cVar1 = pcVar11[0x1e];
    *(undefined2 *)(pcVar15 + 0x1c) = *(undefined2 *)(pcVar11 + 0x1c);
    pcVar15[0x1e] = cVar1;
    memcpy(pcVar18 + 0x1ed,
           "\n [ txmode : < 0 = CONTINUOUS_TX, 1 = PACKET_TX, 2 = SINGLE_TONE_TX, 3 = CARRIER_SUPPRISSION_TX, 4 = SINGLE_CARRIER_TX>\n"
           ,0x79);
    sVar3 = strlen(param_4);
    *(short *)(param_3 + 1) = (short)sVar3;
    return 0;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Got format [ch=%d,bw=%d,rate=%d,pwr=%d,ant=%d,tx=%d]\n",&_LC1,&_LC1,local_28);
  }
  _rtw_memset(param_4,0,(short)param_3[1]);
  sprintf(param_4,"Change Current channel %d to channel %d",(uint)*(byte *)(iVar10 + 0x31cd),
          local_28);
  *(char *)(iVar10 + 0x31cd) = (char)local_28;
  SetChannel(iVar10);
  *(char *)(iVar17 + 0x48) = (char)local_28;
  sVar3 = strlen(param_4);
  pcVar13 = param_4 + sVar3;
  iVar2 = sprintf(pcVar13,"\nChange Current Bandwidth %d to Bandwidth %d",
                  (uint)*(byte *)(iVar10 + 0x31ce),local_24[0]);
  pcVar13 = pcVar13 + iVar2;
  *(char *)(iVar10 + 0x31ce) = (char)local_24[0];
  *(undefined4 *)(iVar10 + 0x31d4) = 0;
  SetBandwidth(iVar10);
  *(int *)(iVar17 + 0x40) = local_24[0];
  iVar2 = sprintf(pcVar13,"\nSet power level :%d",local_2c);
  *(undefined1 *)(iVar10 + 0x31d0) = (undefined1)local_2c;
  *(undefined1 *)(iVar10 + 0x3672) = (undefined1)local_2c;
  *(undefined1 *)(iVar10 + 0x3673) = (undefined1)local_2c;
  *(undefined1 *)(iVar10 + 0x3674) = (undefined1)local_2c;
  *(undefined1 *)(iVar10 + 0x3675) = (undefined1)local_2c;
  SetTxPower(iVar10);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: bw=%d sg=%d\n",&_LC1,&_LC1,"rtw_mp_tx");
  }
  if (local_30 < 0x80) {
    local_30 = wifirate2_ratetbl_inx(local_30 & 0xff);
LAB_00090364:
    if (3 < rtw_drv_log_level) goto LAB_0008ff90;
  }
  else {
    if (199 < local_30) goto LAB_00090364;
    local_30 = local_30 - 0x73;
    if (rtw_drv_log_level < 4) goto LAB_0009037c;
LAB_0008ff90:
    printk("%s%sRTW: %s: rate index=%d\n",&_LC1,&_LC1,"rtw_mp_tx");
  }
  if (0x8b < local_30) {
    return 0xffffffea;
  }
LAB_0009037c:
  iVar4 = sprintf(pcVar13 + iVar2,"\nSet data rate to %d index %d",(uint)*(byte *)(iVar10 + 0x31d2),
                  local_30);
  *(char *)(iVar10 + 0x31d2) = (char)local_30;
  *(uint *)(iVar10 + 0x366c) = local_30;
  SetDataRate(iVar10);
  sprintf(pcVar13 + iVar2 + iVar4,"\nSet Antenna Path :%d",local_34);
  switch(local_34) {
  case 1:
    uVar16 = 8;
    break;
  case 2:
    uVar16 = 4;
    break;
  case 3:
    uVar16 = 0xc;
    break;
  case 4:
    uVar16 = 2;
    break;
  case 5:
    uVar16 = 10;
    break;
  case 6:
    uVar16 = 6;
    break;
  case 7:
    uVar16 = 0xe;
    break;
  case 8:
    uVar16 = 1;
    break;
  case 9:
    uVar16 = 9;
    break;
  case 10:
    uVar16 = 5;
    break;
  case 0xb:
    uVar16 = 0xd;
    break;
  case 0xc:
    uVar16 = 3;
    break;
  default:
    uVar16 = 0;
    break;
  case 0xe:
    uVar16 = 7;
    break;
  case 0xf:
    uVar16 = 0xf;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: antenna=0x%x\n",&_LC1,&_LC1,"rtw_mp_tx");
  }
  *(short *)(iVar10 + 0x31dc) = (short)uVar16;
  *(short *)(iVar10 + 0x31de) = (short)uVar16;
  *(undefined4 *)(iVar17 + 0x4148) = uVar16;
  SetAntenna(iVar10);
  if (local_38 == 0) {
    *(undefined4 *)(iVar10 + 0x3060) = 3;
  }
  else if (local_38 == 1) {
    *(undefined4 *)(iVar10 + 0x3060) = 7;
    *(int *)(iVar10 + 0x308c) = local_3c;
  }
  else if (local_38 == 2) {
    *(undefined4 *)(iVar10 + 0x3060) = 6;
  }
  else if (local_38 == 3) {
    *(undefined4 *)(iVar10 + 0x3060) = 5;
  }
  else {
    uVar16 = extraout_r2;
    iVar17 = local_38;
    if (local_38 == 4) {
      iVar17 = iVar10 + 0x3040;
      uVar16 = 4;
    }
    if (local_38 == 4) {
      *(undefined4 *)(iVar17 + 0x20) = uVar16;
    }
  }
  uVar5 = rtw_mp_pretx_proc(iVar10,1,param_4);
  sVar3 = strlen(param_4);
  *(short *)(param_3 + 1) = (short)sVar3;
  return uVar5 & 0xff;
}
