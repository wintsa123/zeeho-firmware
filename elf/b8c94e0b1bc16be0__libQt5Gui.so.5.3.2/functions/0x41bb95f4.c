// 功能：实现 length：检查条件或比较数据并返回判断结果；调用 QVector2D::length、sqrt，返回处理结果。
// 名称：length
// 地址：0x41bb95f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector2D::length() const */

float __thiscall QVector2D::length(QVector2D *this)

{
  double dVar1;

  dVar1 = sqrt((double)*(float *)(this + 4) * (double)*(float *)(this + 4) +
               (double)*(float *)this * (double)*(float *)this);
  return (float)dVar1;
}
