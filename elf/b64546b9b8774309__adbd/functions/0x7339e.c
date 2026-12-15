// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 iVar2 + 0x1c 处的函数指针间接调用。
// 名称：FUN_0007339e
// 地址：0x7339e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007339e(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 4);
  **(undefined4 **)(iVar2 + 0x20) = param_1;
  *(undefined4 *)(*(int *)(iVar2 + 0x20) + 4) = param_2;
  uVar1 = (**(code **)(iVar2 + 0x1c))(iVar2);
  return uVar1;
}
