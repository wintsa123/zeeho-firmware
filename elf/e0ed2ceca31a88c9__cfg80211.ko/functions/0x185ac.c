// 功能：实现 nl80211_nan_del_func：处理相关业务逻辑；调用 nla_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_nan_del_func
// 地址：0x185ac
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_nan_del_func(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar3 = *(int **)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar2 + 4) != 0xc) {
    return 0xffffffa1;
  }
  if (*(char *)(iVar2 + 0x2e) != '\0') {
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x160);
    if (iVar1 == 0) {
      return 0xffffffea;
    }
    if ((*(int *)(iVar2 + 0xcc) == 0) || (*(int *)(iVar2 + 0xcc) == *(int *)(param_2 + 4))) {
      nla_memcpy(&local_18,iVar1,8);
      (**(code **)(*piVar3 + 0x180))(piVar3 + 0x50,iVar2,local_18,uStack_14);
      return 0;
    }
  }
  return 0xffffff95;
}
