// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，返回处理结果。
// 名称：FUN_41b3c3fc
// 地址：0x41b3c3fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b3c3fc(undefined4 *param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;

  fVar2 = (float)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(fVar2 * 0.015625,fVar1 * 0.015625);
}
