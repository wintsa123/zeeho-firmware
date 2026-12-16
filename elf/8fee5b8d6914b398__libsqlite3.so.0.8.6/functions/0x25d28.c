// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_00025ccc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025d28
// 地址：0x25d28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025d28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  FUN_0001cfe0(iVar1,param_1[0x13],param_3,param_4,param_4);
  if (param_1[0x14] != 0) {
    FUN_00025ccc(iVar1);
  }
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x100) = *(int *)(iVar1 + 0x100) - (uint)*(byte *)(param_1 + 6);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}
