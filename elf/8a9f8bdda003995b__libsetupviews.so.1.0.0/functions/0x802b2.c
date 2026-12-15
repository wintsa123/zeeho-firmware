// 功能：TcCalibrationCalc::SetTounchXY：把第 param_1 个标定点的触摸坐标按比例因子归一化后存入触摸坐标数组。
// 名称：SetTounchXY
// 地址：0x802b2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::SetTounchXY(int, float, float) */

void __thiscall
TcCalibrationCalc::SetTounchXY(TcCalibrationCalc *this,int param_1,float param_2,float param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x10);
  *(float *)(*(int *)(this + 8) + param_1 * 4) = param_2 / *(float *)(this + 4);
  *(float *)(iVar1 + param_1 * 4) = param_3 / *(float *)this;
  return;
}
