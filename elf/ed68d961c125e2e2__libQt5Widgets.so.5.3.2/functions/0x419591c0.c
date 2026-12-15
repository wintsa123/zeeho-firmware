// 功能：QGraphicsItem：判断是否为 Obscured。
// 名称：isObscured
// 地址：0x419591c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isObscured(QRectF const&) const */

int __thiscall QGraphicsItem::isObscured(QGraphicsItem *this,QRectF *param_1)

{
  int iVar1;
  QGraphicsItem *pQVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QRectF aQStack_7c [4];
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  int local_50;
  undefined4 *local_4c;
  QTransform aQStack_44 [44];

  iVar3 = *(int *)(this + 4);
  iVar1 = 0;
  if (*(int *)(iVar3 + 0x3c) != 0) {
    (**(code **)(*(int *)this + 0xc))();
    local_74 = extraout_s0;
    local_70 = extraout_s1;
    local_6c = extraout_s2;
    local_68 = extraout_s3;
    iVar1 = FUN_4195f6d2(param_1);
    uVar4 = *(undefined4 *)(iVar3 + 0x3c);
    if (iVar1 != 0) {
      param_1 = (QRectF *)&local_74;
    }
    local_64 = *(undefined4 *)param_1;
    uStack_60 = *(undefined4 *)(param_1 + 4);
    uStack_5c = *(undefined4 *)(param_1 + 8);
    uStack_58 = *(undefined4 *)(param_1 + 0xc);
    mapToScene(aQStack_7c);
    QTransform::QTransform(aQStack_44);
    QGraphicsScene::items(auStack_78,uVar4,aQStack_7c,3,1,aQStack_44);
    FUN_419602ea(auStack_54,auStack_78);
    FUN_4195fe68(auStack_78);
    FUN_418a7f48(aQStack_7c);
    while (iVar3 = FUN_4195fff8(auStack_54), iVar1 = 0, iVar3 != 0) {
      pQVar2 = (QGraphicsItem *)*local_4c;
      while ((local_50 != 0 && (this != pQVar2))) {
        iVar1 = FUN_41959116(this,pQVar2,&local_64);
        if (iVar1 != 0) goto LAB_4195926c;
        local_50 = local_50 + -1;
      }
      local_4c = local_4c + 1;
    }
LAB_4195926c:
    FUN_4195fe68(auStack_54);
  }
  return iVar1;
}
