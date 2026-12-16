// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018ff0，操作全局量 DAT_000c2ba4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f78c
// 地址：0x1f78c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f78c(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = FUN_00018ff0(&DAT_000c2ba4,0x960);
  *param_1 = uVar1;
  return param_1;
}
