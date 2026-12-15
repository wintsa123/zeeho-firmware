// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001faa0、FUN_00046020、snprintf、FUN_0004006c、FUN_00046efc，使用字符串 "FALSE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041c68
// 地址：0x41c68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00041c68(int param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char *param3;
  char local_4c [40];

  if (*(int *)(param_1 + 0x3c0) == 0) {
    local_4c[0] = '\0';
  }
  else {
    FUN_0001faa0(local_4c,0x21,*(int *)(param_1 + 0x3c0) + 4,0x10);
  }
  if ((*(uint *)(param_1 + 0x480) & 0x13fcde3) == 0) {
    param3 = "FALSE";
  }
  else {
    param3 = "FALSE";
    if (*(int *)(param_1 + 0x474) == 2) {
      param3 = "TRUE";
    }
  }
  iVar2 = FUN_00046020(*(undefined4 *)(param_1 + 0x47c));
  uVar3 = snprintf(param_2,param_3,
                   "dot11RSNAOptionImplemented=TRUE\ndot11RSNAPreauthenticationImplemented=TRUE\ndot11RSNAEnabled=%s\ndot11RSNAPreauthenticationEnabled=%s\ndot11RSNAConfigVersion=%d\ndot11RSNAConfigPairwiseKeysSupported=5\ndot11RSNAConfigGroupCipherSize=%d\ndot11RSNAConfigPMKLifetime=%d\ndot11RSNAConfigPMKReauthThreshold=%d\ndot11RSNAConfigNumberOfPTKSAReplayCounters=1\ndot11RSNAConfigSATimeout=%d\n"
                   ,param3,param3,1,iVar2 << 3,*(int *)(param_1 + 0x464),*(int *)(param_1 + 0x468),
                   *(int *)(param_1 + 0x46c));
  if (((int)uVar3 < 0) || (param_3 <= uVar3)) {
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_0004006c(param_1);
    uVar5 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar6 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar7 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar8 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar9 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar10 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar11 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar12 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar13 = FUN_0004006c(param_1);
    uVar14 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar15 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar16 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar17 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x478));
    uVar18 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar19 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar20 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    bVar1 = FUN_00046efc(*(undefined4 *)(param_1 + 0x474),*(undefined4 *)(param_1 + 0x47c));
    uVar4 = snprintf(param_2 + uVar3,param_3 - uVar3,
                     "dot11RSNAAuthenticationSuiteSelected=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAPMKIDUsed=%s\ndot11RSNAAuthenticationSuiteRequested=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherRequested=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherRequested=%02x-%02x-%02x-%d\ndot11RSNAConfigNumberOfGTKSAReplayCounters=0\ndot11RSNA4WayHandshakeFailures=%u\n"
                     ,uVar4 >> 0x18,(uVar4 & 0xffffff) >> 0x10,(uVar4 & 0xffff) >> 8,uVar4 & 0xff,
                     uVar5 >> 0x18,(uVar6 & 0xffffff) >> 0x10,(uVar7 & 0xffff) >> 8,uVar8 & 0xff,
                     uVar9 >> 0x18,(uVar10 & 0xffffff) >> 0x10,(uVar11 & 0xffff) >> 8,uVar12 & 0xff,
                     local_4c,uVar13 >> 0x18,(uVar13 & 0xffffff) >> 0x10,(uVar13 & 0xffff) >> 8,
                     uVar13 & 0xff,uVar14 >> 0x18,(uVar15 & 0xffffff) >> 0x10,(uVar16 & 0xffff) >> 8
                     ,uVar17 & 0xff,uVar18 >> 0x18,(uVar19 & 0xffffff) >> 0x10,
                     (uVar20 & 0xffff) >> 8,(uint)bVar1,*(uint *)(param_1 + 0x470));
    if ((-1 < (int)uVar4) && (uVar4 < param_3 - uVar3)) {
      uVar3 = uVar3 + uVar4;
    }
  }
  return uVar3;
}
