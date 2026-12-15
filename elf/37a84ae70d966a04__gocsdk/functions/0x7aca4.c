// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a408，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007aca4
// 地址：0x7aca4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007aca4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x24) == param_2 / 1000) && (*(int *)(param_1 + 0x28) == param_3 / 1000))
     && (*(int *)(param_1 + 0x30) == param_4)) {
    return 0;
  }
  uVar1 = FUN_0007a408();
  return uVar1;
}
