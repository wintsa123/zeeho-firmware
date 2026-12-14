// 功能：实现 dfb_core_memory_permissions_remove：清理、释放相关资源或注销对象；调用 direct_mutex_lock、direct_mutex_unlock、direct_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_core_memory_permissions_remove
// 地址：0x461cc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_memory_permissions_remove(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  direct_mutex_lock(param_1 + 0x68);
  iVar2 = *(int *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    *(int *)(*(int *)(param_1 + 100) + 8) = iVar1;
  }
  else {
    *(int *)(iVar2 + 8) = iVar1;
  }
  if (param_2 == *(int *)(param_1 + 100)) {
    *(int *)(param_1 + 100) = iVar2;
  }
  else {
    *(int *)(iVar1 + 4) = iVar2;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  direct_mutex_unlock(param_1 + 0x68);
  direct_free(param_2);
  return 0;
}
