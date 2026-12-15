// 功能：实现 nl80211_update_mesh_config：设置、写入或发送数据；调用 FUN_0001e5d8、mutex_lock、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_update_mesh_config
// 地址：0x1e824
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_update_mesh_config(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_64;
  undefined1 auStack_60 [72];

  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 7) && (*(int *)(*piVar3 + 0x6c) != 0)) {
    iVar1 = FUN_0001e5d8(param_2,auStack_60,&local_64);
    if (iVar1 == 0) {
      iVar1 = -0x43;
      mutex_lock(iVar2 + 0x20);
      if (*(char *)(iVar2 + 0x57) != '\0') {
        iVar1 = (**(code **)(*piVar3 + 0x6c))(piVar3 + 0x50,iVar4,local_64,auStack_60);
      }
      mutex_unlock(iVar2 + 0x20);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}
