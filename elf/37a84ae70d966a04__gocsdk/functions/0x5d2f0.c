// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005d29c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005d2f0
// 地址：0x5d2f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d2f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000000;
  }
  *param_1 = uVar1;
  *(short *)((int)param_1 + 0x8e) = (short)param_2;
  param_1[2] = 0x10000;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  FUN_0005d29c(param_1 + 0x24);
  FUN_0005d29c(param_1 + 0x32);
  return 0;
}
