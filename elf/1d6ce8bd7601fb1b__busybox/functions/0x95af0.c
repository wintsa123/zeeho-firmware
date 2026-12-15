// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00097514，读写参数对象字段，返回处理结果。
// 名称：FUN_00095af0
// 地址：0x95af0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095af0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  FUN_0008603c(*param_2);
  uVar1 = FUN_00097514(param_1);
  *param_2 = uVar1;
  return 1;
}
