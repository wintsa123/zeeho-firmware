// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN_00032dd8、FUN_00036c98，使用字符串 "FALSE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ba04
// 地址：0x2ba04
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0002ba04(int *param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  char *param4;
  uint uVar3;
  char *param5;
  uint uVar4;
  int iVar5;
  uint param5_00;
  uint param6;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char acStack_4c [40];

  if (param_1 != (int *)0x0) {
    param5 = "FALSE";
    if ((param_1[0xf] & 2U) == 0) {
      param4 = "FALSE";
    }
    else {
      param4 = "TRUE";
    }
    if (param_1[0x1d] != 0) {
      param5 = "TRUE";
    }
    uVar1 = snprintf(param_2,param_3,
                     "dot11RSNAOptionImplemented=TRUE\ndot11RSNAPreauthenticationImplemented=%s\ndot11RSNAEnabled=%s\ndot11RSNAPreauthenticationEnabled=%s\n"
                     ,"TRUE",param4,param5);
    if ((-1 < (int)uVar1) && (uVar1 < param_3)) {
      FUN_00032dd8(acStack_4c,0x21,param_1 + 5,0x10);
      iVar5 = param_1[0x15];
      param5_00 = param_1[0x19];
      param6 = param_1[0x1a];
      iVar2 = FUN_00036c98(param_1[0x13]);
      uVar6 = param_1[2];
      uVar4 = param_1[3];
      uVar3 = param_1[9];
      uVar8 = param_1[10];
      uVar7 = param_1[4];
      uVar9 = param_1[0xb];
      uVar3 = snprintf(param_2 + uVar1,param_3 - uVar1,
                       "dot11RSNAConfigVersion=%u\ndot11RSNAConfigPairwiseKeysSupported=9999\ndot11RSNAConfigGroupRekeyStrict=%u\ndot11RSNAConfigGroupUpdateCount=%u\ndot11RSNAConfigPairwiseUpdateCount=%u\ndot11RSNAConfigGroupCipherSize=%u\ndot11RSNAConfigPMKLifetime=%u\ndot11RSNAConfigPMKReauthThreshold=%u\ndot11RSNAConfigNumberOfPTKSAReplayCounters=0\ndot11RSNAConfigSATimeout=%u\ndot11RSNAAuthenticationSuiteSelected=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherSelected=%02x-%02x-%02x-%d\ndot11RSNAPMKIDUsed=%s\ndot11RSNAAuthenticationSuiteRequested=%02x-%02x-%02x-%d\ndot11RSNAPairwiseCipherRequested=%02x-%02x-%02x-%d\ndot11RSNAGroupCipherRequested=%02x-%02x-%02x-%d\ndot11RSNATKIPCounterMeasuresInvoked=%u\ndot11RSNA4WayHandshakeFailures=%u\ndot11RSNAConfigNumberOfGTKSAReplayCounters=0\n"
                       ,1,(uint)(iVar5 != 0),param5_00,param6,iVar2 << 3,0xa8c0,0x46,0x3c,
                       uVar6 >> 0x18,(uVar6 & 0xffffff) >> 0x10,(uVar6 & 0xffff) >> 8,uVar6 & 0xff,
                       uVar4 >> 0x18,(uVar4 & 0xffffff) >> 0x10,(uVar4 & 0xffff) >> 8,uVar4 & 0xff,
                       uVar7 >> 0x18,(uVar7 & 0xffffff) >> 0x10,(uVar7 & 0xffff) >> 8,uVar7 & 0xff,
                       acStack_4c,uVar3 >> 0x18,(uVar3 & 0xffffff) >> 0x10,(uVar3 & 0xffff) >> 8,
                       uVar3 & 0xff,uVar8 >> 0x18,(uVar8 & 0xffffff) >> 0x10,(uVar8 & 0xffff) >> 8,
                       uVar8 & 0xff,uVar9 >> 0x18,(uVar9 & 0xffffff) >> 0x10,(uVar9 & 0xffff) >> 8,
                       uVar9 & 0xff,param_1[0xc],param_1[0xd]);
      if ((int)uVar3 < 0) {
        return uVar1;
      }
      if (param_3 - uVar1 <= uVar3) {
        return uVar1;
      }
      uVar1 = uVar1 + uVar3;
      uVar3 = snprintf(param_2 + uVar1,param_3 - uVar1,"hostapdWPAGroupState=%d\n",
                       *(int *)(*param_1 + 0x44));
      if ((int)uVar3 < 0) {
        return uVar1;
      }
      if (uVar3 < param_3 - uVar1) {
        return uVar1 + uVar3;
      }
      return uVar1;
    }
  }
  return 0;
}
