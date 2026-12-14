// 功能：实现 Core_Resource_DisposeCleanup：清理、释放相关资源或注销对象；调用 direct_hash_lookup、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：Core_Resource_DisposeCleanup
// 地址：0x46d50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
Core_Resource_DisposeCleanup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),*(undefined4 *)(param_1 + 0x10),0x1504
                             ,core_dfb,param_4);
  if (iVar1 == 0) {
    return 0x192fa3ac;
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    *(int *)(*(int *)(iVar1 + 0x1c) + 8) = iVar2;
  }
  else {
    *(int *)(iVar3 + 8) = iVar2;
  }
  if (param_1 == *(int *)(iVar1 + 0x1c)) {
    *(int *)(iVar1 + 0x1c) = iVar3;
  }
  else {
    *(int *)(iVar2 + 4) = iVar3;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  direct_free(param_1);
  return 0;
}
