// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41b9385a
// 地址：0x41b9385a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b9385a(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;

  fVar1 = param_2[1];
  fVar2 = (param_1 - fVar1) / (param_3[1] - fVar1);
  return CONCAT44(fVar1 + (param_3[1] - fVar1) * fVar2,*param_2 + (*param_3 - *param_2) * fVar2);
}
