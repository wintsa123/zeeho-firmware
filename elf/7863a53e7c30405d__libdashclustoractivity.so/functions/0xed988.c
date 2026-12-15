// 功能：BaseTheme：设置 ItemNewPos。
// 名称：setItemNewPos
// 地址：0xed988
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::setItemNewPos(QSharedPointer<QGraphicsTextItem>, ItemValue&) */

void __thiscall BaseTheme::setItemNewPos(undefined4 param_1,undefined4 *param_2,double *param_3)

{
  float fVar1;
  float extraout_s2;
  double dVar2;

  fVar1 = (float)QGraphicsItem::pos();
  (**(code **)(*(int *)*param_2 + 0x30))();
  dVar2 = param_3[1];
  param_3[1] = (double)extraout_s2;
  dVar2 = (double)fVar1 - ((double)extraout_s2 - dVar2);
  *param_3 = dVar2;
  QGraphicsItem::setX((float)dVar2);
  return;
}
