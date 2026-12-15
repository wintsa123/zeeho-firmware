// 功能：实现 cfg80211_mlme_unregister_socket：清理、释放相关资源或注销对象；调用 software_udf、queue_work_on、__local_bh_enable_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_mlme_unregister_socket
// 地址：0x28398
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_mlme_unregister_socket(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_28;

  iVar8 = *param_1;
  uStack_28 = param_4;
  if (iVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x28454);
    (*pcVar2)();
  }
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  piVar1 = param_1 + 6;
  piVar6 = (int *)*piVar1;
  piVar7 = (int *)*piVar6;
  if (piVar1 != piVar6) {
    while( true ) {
      if (piVar6[3] == param_2) {
        iVar3 = *piVar6;
        piVar5 = (int *)piVar6[1];
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        *piVar6 = 0x100;
        piVar6[1] = 0x200;
        puVar4 = *(undefined4 **)(iVar8 + -0xe4);
        *(int **)(iVar8 + -0xe4) = piVar6;
        *piVar6 = iVar8 + -0xe8;
        piVar6[1] = (int)puVar4;
        *puVar4 = piVar6;
        queue_work_on(1,system_wq,iVar8 + -0xe0);
      }
      if (piVar7 == piVar1) break;
      piVar6 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  __local_bh_enable_ip(0x28416,0x200);
  if ((param_2 != 0) && (*(int *)(iVar8 + -0x30) == param_2)) {
    *(undefined4 *)(iVar8 + -0x30) = 0;
    (**(code **)(*(int *)(iVar8 + -0x140) + 0x150))(iVar8,param_1);
  }
  if (param_1[0x2f] == param_2) {
    param_1[0x2f] = 0;
  }
  return;
}
