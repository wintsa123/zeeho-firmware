// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bd58
// 地址：0x3bd58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003bd58(int param_1,byte param_2)

{
  int iVar1;

  if ((param_1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x74), iVar1 != 0 ||
      (iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0)))) {
    *(byte *)(iVar1 + 0xe1) = *(byte *)(iVar1 + 0xe1) & 0xfb | (param_2 & 1) << 2;
  }
  return;
}
