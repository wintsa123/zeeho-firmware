// 功能：实现 gcoOS_FreeMemory：清理、释放相关资源或注销对象；调用 free，操作全局量 DAT_00055498，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_FreeMemory
// 地址：0x35c4c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_FreeMemory(int param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_00055498;
  if (DAT_00055498 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    iVar1 = param_1;
  }
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - *(int *)(param_2 + -4);
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + *(int *)(param_2 + -4);
  free((int *)(param_2 + -4));
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
  return 0;
}
