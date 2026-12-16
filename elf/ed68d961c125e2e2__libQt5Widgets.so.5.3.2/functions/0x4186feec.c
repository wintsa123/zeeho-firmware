// 功能：QApplicationPrivate：查找 ClosestTouchPointTarget。
// 名称：findClosestTouchPointTarget
// 地址：0x4186feec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::findClosestTouchPointTarget(QTouchDevice*, QPointF const&) */

undefined4 __thiscall
QApplicationPrivate::findClosestTouchPointTarget
          (QApplicationPrivate *this,QTouchDevice *param_1,QPointF *param_2)

{
  float fVar1;
  Node *pNVar2;
  undefined4 uVar3;
  int iVar4;
  QHashData *this_00;
  float fVar5;
  float extraout_s1;
  float fVar6;
  float fVar7;

  this_00 = *(QHashData **)(this + 0x7c);
  uVar3 = 0;
  iVar4 = -1;
  fVar1 = 0.0;
  for (pNVar2 = (Node *)QHashData::firstNode(this_00); this_00 != (QHashData *)pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    if (*(QTouchDevice **)(pNVar2 + 8) == param_1) {
      fVar7 = *(float *)param_2;
      fVar5 = (float)QTouchEvent::TouchPoint::screenPos();
      fVar6 = *(float *)(param_2 + 4);
      QTouchEvent::TouchPoint::screenPos();
      fVar5 = (fVar6 - extraout_s1) * (fVar6 - extraout_s1) + (fVar7 - fVar5) * (fVar7 - fVar5);
      if ((iVar4 == -1) || (fVar5 < fVar1)) {
        iVar4 = QTouchEvent::TouchPoint::id();
        uVar3 = FUN_4186e0fe(pNVar2 + 0x18);
        fVar1 = fVar5;
      }
    }
  }
  return uVar3;
}
