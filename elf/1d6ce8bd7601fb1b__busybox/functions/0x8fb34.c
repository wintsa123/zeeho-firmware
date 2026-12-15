// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008faea，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008fb34
// 地址：0x8fb34
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008fb34(undefined1 *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint extraout_r1;
  undefined1 *puVar2;
  undefined1 *extraout_r2;
  undefined1 *extraout_r3;

  puVar2 = param_1 + param_3;
  while (param_1 != puVar2) {
    uVar1 = FUN_0008faea(param_2);
    param_2 = extraout_r1 >> 6;
    *extraout_r3 = uVar1;
    puVar2 = extraout_r2;
    param_1 = extraout_r3 + 1;
  }
  return param_1;
}
