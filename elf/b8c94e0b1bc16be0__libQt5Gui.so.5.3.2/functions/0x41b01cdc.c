// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41ad8038，读写参数对象字段，返回处理结果。
// 名称：FUN_41b01cdc
// 地址：0x41b01cdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b01cdc(float param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;

  fVar3 = (float)VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_41ad8038(fVar3 * param_1);
  fVar3 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = FUN_41ad8038(fVar3 * param_1);
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}
