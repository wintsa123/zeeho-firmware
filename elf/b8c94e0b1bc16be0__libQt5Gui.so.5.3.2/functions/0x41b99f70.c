// 功能：构造 QPolygon 对象。
// 名称：QPolygon
// 地址：0x41b99f70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::QPolygon(int, int const*) */

QPolygon * __thiscall QPolygon::QPolygon(QPolygon *this,int param_1,int *param_2)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  setPoints(this,param_1,param_2);
  return this;
}
