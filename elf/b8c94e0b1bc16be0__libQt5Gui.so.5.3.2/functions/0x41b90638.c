// 功能：构造 QPainterPath 对象。
// 名称：QPainterPath
// 地址：0x41b90638
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::QPainterPath(QPointF const&) */

QPainterPath * __thiscall QPainterPath::QPainterPath(QPainterPath *this,QPointF *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  QPainterPath *pQVar3;
  QPointF *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  pQVar3 = this;
  local_1c = param_1;
  puVar2 = operator_new(0x38);
  *puVar2 = 1;
  puVar2[0xd] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[1] = &QArrayData::shared_null;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  bVar1 = *(byte *)(puVar2 + 0xc);
  *(undefined4 **)this = puVar2;
  *(byte *)(puVar2 + 0xc) = bVar1 & 0xf0;
  local_1c = *(QPointF **)param_1;
  local_14 = 0;
  local_18 = *(undefined4 *)(param_1 + 4);
  FUN_41b75d2c(puVar2 + 1,&local_1c,0,local_18,pQVar3);
  return this;
}
