// 功能：实现 lengthSquared：检查条件或比较数据并返回判断结果；调用 QVector3D::lengthSquared，返回处理结果。
// 名称：lengthSquared
// 地址：0x41bb9d66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::lengthSquared() const */

float __thiscall QVector3D::lengthSquared(QVector3D *this)

{
  return *(float *)(this + 4) * *(float *)(this + 4) + *(float *)this * *(float *)this +
         *(float *)(this + 8) * *(float *)(this + 8);
}
