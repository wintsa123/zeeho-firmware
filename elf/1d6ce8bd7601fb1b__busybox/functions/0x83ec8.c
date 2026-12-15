// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_LAB_0009850a_1_000a4f9c、PTR_LAB_000984e2_1_000a4f78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083ec8
// 地址：0x83ec8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00083ec8(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar1;

  *param_1 = param_4;
  ppuVar1 = &PTR_LAB_0009850a_1_000a4f9c;
  if ((param_2 & 3) == 0) {
    ppuVar1 = &PTR_LAB_000984e2_1_000a4f78;
  }
  param_1[3] = param_2;
  param_1[4] = param_2;
  param_1[1] = ppuVar1;
  param_1[5] = param_3;
  return;
}
