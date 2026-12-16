// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_3 + 0x28 处的函数指针间接调用。
// 名称：FUN_000119a8
// 地址：0x119a8
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_14;

  (**(code **)(param_3 + 0x28))(param_3,1);
  iVar1 = (**(code **)(param_3 + 0x30))(param_3,param_2,param_1,&local_14);
  if (iVar1 == 0) {
    return local_14;
  }
  return 0;
}
