// 功能：实现 cfg80211_wext_siwgenie：处理相关业务逻辑；调用 software_udf、mutex_lock、memcmp、kmemdup、kfree，操作全局量 LAB_0002ceb4，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wext_siwgenie
// 地址：0x2ce4c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwgenie(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint __n;
  int iVar5;

  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar3;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2ceea);
    (*pcVar1)();
  }
  __n = (uint)*(ushort *)(param_3 + 4);
  if (piVar3[1] != 2) {
    return 0xffffffa1;
  }
  if (__n == 0) {
    mutex_lock(piVar3 + 8);
    iVar2 = 0;
    if (piVar3[0x86] == 0) {
      uVar4 = 0;
      goto LAB_0002ceb4;
    }
  }
  else {
    mutex_lock(piVar3 + 8);
    if ((__n == piVar3[0x86]) && (iVar2 = memcmp((void *)piVar3[0x85],param_4,__n), iVar2 == 0)) {
      uVar4 = 0;
      goto LAB_0002ceb4;
    }
    iVar2 = kmemdup(param_4,__n,0x24000c0);
    uVar4 = 0xfffffff4;
    if (iVar2 == 0) goto LAB_0002ceb4;
  }
  kfree(piVar3[0x85]);
  piVar3[0x85] = iVar2;
  piVar3[0x86] = __n;
  uVar4 = 0;
  if (piVar3[0x17] != 0) {
    uVar4 = cfg80211_disconnect(iVar5 + -0x140,param_1,3,0);
  }
LAB_0002ceb4:
  mutex_unlock(piVar3 + 8);
  return uVar4;
}
