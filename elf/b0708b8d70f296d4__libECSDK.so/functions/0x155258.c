// 功能：实现 DumpPacket：输出日志或调试信息；调用 memset、mDNS_snprintf、LogMsgWithLevel、s、FUN_00154f2c，使用字符串 "Received"，并访问全局量 LAB_001552ca，根据条件分支处理。
// 名称：DumpPacket
// 地址：0x155258
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DumpPacket(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               ushort param_6,int param_7,ushort param_8,undefined1 *param_9,int param_10)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  char *local_37c;
  char *local_378;
  char *local_374;
  char *local_370;
  char *local_36c;
  char *local_368;
  char *local_358;
  char *local_354;
  undefined1 auStack_34c [64];
  undefined1 auStack_30c [64];
  undefined4 local_2cc;
  undefined1 auStack_2c8 [60];
  undefined1 auStack_28c [308];
  undefined1 auStack_158 [256];
  undefined2 local_58;

  bVar1 = param_9[2];
  puVar16 = &local_2cc;
  local_2cc = 0;
  puVar11 = param_9 + 0xc;
  memset(auStack_2c8,0,0x3c);
  if (param_2 == 0) {
    if (param_3 == 0) {
      pcVar6 = "Received";
    }
    else {
      pcVar6 = "Sent";
    }
    iVar3 = mDNS_snprintf(auStack_34c,0x40,pcVar6);
    auStack_34c[iVar3] = 0;
    if (param_3 == 0) goto LAB_001552ca;
LAB_00155360:
    iVar3 = mDNS_snprintf(auStack_30c,0x40,"port ");
    auStack_30c[iVar3] = 0;
    if (param_7 == 0) goto LAB_00155378;
LAB_001552e2:
    iVar3 = mDNS_snprintf(puVar16,0x40," to %#a:%d",param_7,param_8 >> 8 | param_8 << 8);
    bVar2 = param_9[2];
    uVar5 = (uint)bVar2;
    *(undefined1 *)((int)puVar16 + iVar3) = 0;
    if ((bVar2 & 0x78) != 0) goto LAB_00155310;
LAB_00155388:
    local_358 = "";
  }
  else {
    if (param_3 == 0) {
      pcVar6 = "Receiv";
    }
    else {
      pcVar6 = "Send";
    }
    iVar3 = mDNS_snprintf(auStack_34c,0x40,"ERROR %d %sing",param_2,pcVar6);
    auStack_34c[iVar3] = 0;
    if (param_3 != 0) goto LAB_00155360;
LAB_001552ca:
    iVar3 = mDNS_snprintf(auStack_30c,0x40,&DAT_002be8e8,param_5);
    auStack_30c[iVar3] = (char)param_3;
    if (param_7 != 0) goto LAB_001552e2;
LAB_00155378:
    if (param_8 != 0) goto LAB_001552e2;
    uVar5 = (uint)(byte)param_9[2];
    if ((param_9[2] & 0x78) == 0) goto LAB_00155388;
LAB_00155310:
    uVar9 = uVar5 & 0x78;
    if (uVar9 == 8) {
      local_358 = "Iquery ";
    }
    else if (uVar9 == 0x10) {
      local_358 = "Status ";
    }
    else if (uVar9 == 0x18) {
      local_358 = "Unused3 ";
    }
    else if (uVar9 == 0x20) {
      local_358 = "Notify ";
    }
    else if (uVar9 == 0x28) {
      local_358 = "Update ";
    }
    else {
      local_358 = "?? ";
    }
  }
  puVar15 = auStack_30c;
  if ((int)(uVar5 << 0x18) < 0) {
    local_37c = "Response";
  }
  else {
    local_37c = "Query";
  }
  bVar2 = param_9[3];
  uVar13 = (uint)bVar2;
  uVar9 = uVar13 & 0xf;
  if ((bVar2 & 0xf) == 0) {
    local_354 = "NoErr";
  }
  else if (uVar9 == 1) {
    local_354 = "FormErr";
  }
  else if (uVar9 == 2) {
    local_354 = "ServFail";
  }
  else if (uVar9 == 3) {
    local_354 = "NXDomain";
  }
  else if (uVar9 == 4) {
    local_354 = "NotImpl";
  }
  else if (uVar9 == 5) {
    local_354 = "Refused";
  }
  else if (uVar9 == 6) {
    local_354 = "YXDomain";
  }
  else if (uVar9 == 7) {
    local_354 = "YXRRSet";
  }
  else if (uVar9 == 8) {
    local_354 = "NXRRSet";
  }
  else if (uVar9 == 9) {
    local_354 = "NotAuth";
  }
  else if (uVar9 == 10) {
    local_354 = "NotZone";
  }
  else {
    local_354 = "??";
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    local_378 = "AA ";
  }
  else {
    local_378 = "";
  }
  if ((uVar5 & 2) == 0) {
    local_374 = "";
  }
  else {
    local_374 = "TC ";
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    local_370 = "RD ";
    if ((bVar2 & 0x80) == 0) goto LAB_0015543e;
LAB_001555b8:
    local_36c = "RA ";
  }
  else {
    local_370 = "";
    if ((bVar2 & 0x80) != 0) goto LAB_001555b8;
LAB_0015543e:
    local_36c = "";
  }
  if ((bVar2 & 0x20) == 0) {
    local_368 = "";
  }
  else {
    local_368 = "AD ";
  }
  if ((bVar2 & 0x10) == 0) {
    pcVar6 = "";
  }
  else {
    pcVar6 = "CD ";
  }
  uVar10 = (uint)(param_6 >> 8) | (uint)(byte)param_6 << 8;
  uVar7 = (uint)CONCAT11(*param_9,param_9[1]);
  iVar3 = param_10 - (int)puVar11;
  if ((uVar5 & 2) == 0) {
    pcVar14 = "";
  }
  else {
    pcVar14 = " (truncated)";
  }
  LogMsgWithLevel(0,
                  "-- %s %s DNS %s%s (flags %02X%02X) RCODE: %s (%d) %s%s%s%s%s%sID: %d %d bytes from %s%d%s%s --"
                  ,auStack_34c,param_4,local_358,local_37c,uVar5,uVar13,local_354,uVar9,local_378,
                  local_374,local_370,local_36c,local_368,pcVar6,uVar7,iVar3,puVar15,uVar10,puVar16,
                  pcVar14);
  if ((bVar1 & 0x78) == 0x28) {
    LogMsgWithLevel(0,"%2d %s",*(undefined2 *)(param_9 + 4),&DAT_002be9a8,local_358,local_37c,uVar5,
                    uVar13,local_354,uVar9,local_378,local_374,local_370,local_36c,local_368,pcVar6,
                    uVar7,iVar3,puVar15,uVar10,puVar16,pcVar14);
    if (*(short *)(param_9 + 4) != 0) goto LAB_001554ec;
    uVar8 = *(undefined2 *)(param_9 + 6);
LAB_001555f0:
    uVar4 = FUN_00154f2c(param_1,param_9,puVar11,param_10,uVar8,"Prerequisites");
    uVar8 = *(undefined2 *)(param_9 + 8);
    pcVar6 = "Updates";
  }
  else {
    LogMsgWithLevel(0,"%2d %s",*(undefined2 *)(param_9 + 4),"Questions",local_358,local_37c,uVar5,
                    uVar13,local_354,uVar9,local_378,local_374,local_370,local_36c,local_368,pcVar6,
                    uVar7,iVar3,puVar15,uVar10,puVar16,pcVar14);
    if (*(short *)(param_9 + 4) == 0) {
      uVar8 = *(undefined2 *)(param_9 + 6);
    }
    else {
LAB_001554ec:
      iVar3 = 0;
      do {
        iVar12 = iVar3 + 1;
        puVar11 = (undefined1 *)getQuestion(param_9,puVar11,param_10,0,auStack_28c);
        if (puVar11 == (undefined1 *)0x0) break;
        uVar4 = DNSTypeName(local_58);
        LogMsgWithLevel(0,"%2d %##s %s",iVar3,auStack_158,uVar4);
        iVar3 = iVar12;
      } while (iVar12 < (int)(uint)*(ushort *)(param_9 + 4));
      uVar8 = *(undefined2 *)(param_9 + 6);
      if ((bVar1 & 0x78) == 0x28) goto LAB_001555f0;
    }
    uVar4 = FUN_00154f2c(param_1,param_9,puVar11,param_10,uVar8,"Answers");
    uVar8 = *(undefined2 *)(param_9 + 8);
    pcVar6 = "Authorities";
  }
  uVar4 = FUN_00154f2c(param_1,param_9,uVar4,param_10,uVar8,pcVar6);
  FUN_00154f2c(param_1,param_9,uVar4,param_10,*(undefined2 *)(param_9 + 10),"Additionals");
  LogMsgWithLevel(0,"--------------");
  return;
}
