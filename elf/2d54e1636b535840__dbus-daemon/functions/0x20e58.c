// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d508、FUN_00020d34、FUN_0001fb84，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020e58
// 地址：0x20e58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020e58(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x28);
  while ((0 < iVar1 && (iVar1 = FUN_0002d508(*(undefined4 *)(param_1 + 0x34)), iVar1 != 0))) {
    FUN_00020d34(param_1,0,7,0xffffffff);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  FUN_0001fb84(param_1);
  return;
}
