// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c482c、DAT_000c4828，读写参数对象字段。
// 名称：FUN_0002419c
// 地址：0x2419c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002419c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_000c482c;
  *param_1 = DAT_000c4828;
  *param_2 = uVar1;
  return;
}
