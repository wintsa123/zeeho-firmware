// 功能：构造 QPen 对象。
// 名称：QPen
// 地址：0x41b9878e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::QPen(QColor const&) */

QPen * __thiscall QPen::QPen(QPen *this,QColor *param_1)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  QColor *apQStack_24 [2];

  apQStack_24[0] = param_1;
  QBrush::QBrush((QBrush *)apQStack_24,param_1,1,in_r3,this);
  puVar1 = operator_new(0x28);
  *puVar1 = 1;
  QBrush::QBrush((QBrush *)(puVar1 + 2));
  puVar1[6] = &QArrayData::shared_null;
  puVar1[7] = 0;
  puVar1[8] = 0x40000000;
  *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfc | 2;
  puVar1[1] = 0x3f800000;
  QBrush::operator=((QBrush *)(puVar1 + 2),(QBrush *)apQStack_24);
  *(undefined4 **)this = puVar1;
  puVar1[3] = 1;
  puVar1[4] = 0x10;
  puVar1[5] = 0x40;
  QBrush::~QBrush((QBrush *)apQStack_24);
  return this;
}
