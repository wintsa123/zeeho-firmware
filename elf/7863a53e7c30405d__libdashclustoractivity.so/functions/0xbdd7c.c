// 功能：DrawSportMode：更新 EleConsumption。
// 名称：updateEleConsumption
// 地址：0xbdd7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::updateEleConsumption(double) */

void DrawSportMode::updateEleConsumption(double param_1)

{
  int in_r0;
  undefined4 in_r1;
  undefined4 uVar1;
  undefined4 local_14 [2];

  local_14[0] = in_r1;
  if ((*(uint *)(in_r0 + 0x138) < 2) || (*(uint *)(in_r0 + 0x138) == 3)) {
    QString::number(param_1,(char)(QString *)local_14,0x66);
    uVar1 = *(undefined4 *)(in_r0 + 0x164);
    *(undefined4 *)(in_r0 + 0x164) = local_14[0];
    local_14[0] = uVar1;
    QString::~QString((QString *)local_14);
  }
  else {
    QString::operator=((QString *)(in_r0 + 0x164),"0");
  }
  QGraphicsItem::update((QRectF *)(in_r0 + 8));
  return;
}
