// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41914ab0，读写参数对象字段，返回处理结果。
// 名称：FUN_41914b38
// 地址：0x41914b38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41914b38(int param_1)

{
  float fVar1;

  fVar1 = (float)FUN_41914ab0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x18c) + 0xc),
                              *(undefined4 *)(param_1 + 0x1ac));
  return fVar1 + *(float *)(param_1 + 0x1b0);
}
