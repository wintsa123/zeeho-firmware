// 功能：内部函数：作为内部辅助例程执行数据处理；调用 floorf，返回处理结果。
// 名称：FUN_41b9a7e8
// 地址：0x41b9a7e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b9a7e8(float *param_1)

{
  float fVar1;
  float fVar2;

  fVar1 = floorf(*param_1 * 64.0);
  fVar2 = floorf(param_1[1] * 64.0);
  return CONCAT44(fVar2 * 0.015625,fVar1 * 0.015625);
}
