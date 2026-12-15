// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、nl80211_send_disassoc、warn_slowpath_null、__cfg80211_disconnected、cfg80211_sme_disassoc，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000279f8
// 地址：0x279f8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_000279f8(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x27a84);
    (*pcVar1)();
  }
  sVar2 = *(short *)(param_2 + 0xe);
  iVar8 = *(int *)(param_2 + 10);
  piVar5 = *(int **)(param_1[4] + 0x1d8);
  iVar4 = piVar5[1];
  iVar6 = *piVar5;
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  nl80211_send_disassoc(*param_1 + -0x140,param_1[4],param_2,param_3,0x24000c0);
  iVar7 = param_1[0x23];
  if ((iVar7 == 0) ||
     (*(int *)(iVar7 + 0x68) != *(int *)(param_2 + 0x10) ||
      *(short *)(iVar7 + 0x6c) != *(short *)(param_2 + 0x14))) {
    warn_slowpath_null("net/wireless/mlme.c",0x5e);
  }
  else {
    __cfg80211_disconnected(param_1[4],0,0,uVar3,iVar6 != iVar8 || sVar2 != (short)iVar4);
    cfg80211_sme_disassoc(param_1);
  }
  return;
}
