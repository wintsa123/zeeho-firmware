// 功能：构造 QGraphicsItemAnimation 对象。
// 名称：QGraphicsItemAnimation
// 地址：0x41961a54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::QGraphicsItemAnimation(QObject*) */

QGraphicsItemAnimation * __thiscall
QGraphicsItemAnimation::QGraphicsItemAnimation(QGraphicsItemAnimation *this,QObject *param_1)

{
  undefined4 *puVar1;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33818;
  puVar1 = operator_new(0x58);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  QMatrix::QMatrix((QMatrix *)(puVar1 + 6));
  puVar1[0xc] = 0;
  *(undefined4 **)(this + 8) = puVar1;
  *puVar1 = this;
  puVar1[0xd] = &QListData::shared_null;
  puVar1[0xe] = &QListData::shared_null;
  puVar1[0xf] = &QListData::shared_null;
  puVar1[0x10] = &QListData::shared_null;
  puVar1[0x11] = &QListData::shared_null;
  puVar1[0x12] = &QListData::shared_null;
  puVar1[0x13] = &QListData::shared_null;
  puVar1[0x14] = &QListData::shared_null;
  puVar1[0x15] = &QListData::shared_null;
  return this;
}
