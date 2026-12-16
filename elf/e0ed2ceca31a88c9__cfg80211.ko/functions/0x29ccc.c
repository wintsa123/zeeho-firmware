// 功能：实现 cfg80211_sme_rx_auth：处理相关业务逻辑；调用 software_udf、queue_work_on、__cfg80211_connect_result，操作全局量 LAB_00029d40、LAB_00029d0a，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_sme_rx_auth
// 地址：0x29ccc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sme_rx_auth(int *param_1,int param_2)

{
  code *pcVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar3 = system_wq;
  iVar4 = *param_1;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29d5c);
    (*pcVar1)();
  }
  iVar5 = param_1[0x17];
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0xd8) == 10) {
    return;
  }
  sVar2 = *(short *)(param_2 + 0x1c);
  if (sVar2 != 0xd) {
    if (sVar2 == 0) {
      if (*(int *)(iVar5 + 0xd8) == 3) {
        *(undefined4 *)(iVar5 + 0xd8) = 5;
        queue_work_on(1,uVar3,iVar4 + -0x80);
        return;
      }
      return;
    }
LAB_00029d40:
    __cfg80211_connect_result(param_1[4],param_2 + 0x10,0,0,0,0,sVar2,0,0);
    return;
  }
  if ((*(char *)(iVar5 + 0xf0) == '\0') || (iVar6 = *(int *)(iVar5 + 0x18), iVar6 == 3))
  goto LAB_00029d40;
  if (iVar6 == 0) {
    if (param_1[0x18] != 0) {
      *(undefined4 *)(iVar5 + 0x18) = 1;
      goto LAB_00029d0a;
    }
  }
  else if (iVar6 != 1) {
    *(undefined4 *)(iVar5 + 0x18) = 0;
    goto LAB_00029d0a;
  }
  *(undefined4 *)(iVar5 + 0x18) = 3;
LAB_00029d0a:
  *(undefined4 *)(param_1[0x17] + 0xd8) = 2;
  queue_work_on(1,system_wq,iVar4 + -0x80);
  return;
}
