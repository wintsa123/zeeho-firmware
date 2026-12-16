// 功能：TcCalibrationCalc::SetFixedXY：把第 param_1 个标定点的固定屏幕坐标按比例因子归一化后存入固定坐标数组。
// 名称：SetFixedXY
// 地址：0x8028c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::SetFixedXY(int, float, float) */

void __thiscall
TcCalibrationCalc::SetFixedXY(TcCalibrationCalc *this,int param_1,float param_2,float param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x14);
  *(float *)(*(int *)(this + 0xc) + param_1 * 4) = param_2 / *(float *)(this + 4);
  *(float *)(iVar1 + param_1 * 4) = param_3 / *(float *)this;
  return;
}
