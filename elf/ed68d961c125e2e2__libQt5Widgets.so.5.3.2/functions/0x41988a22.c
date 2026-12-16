// 功能：QGraphicsAnchorLayout：添加 Anchors。
// 名称：addAnchors
// 地址：0x41988a22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::addAnchors(QGraphicsLayoutItem*, QGraphicsLayoutItem*,
   QFlags<Qt::Orientation>) */

void __thiscall
QGraphicsAnchorLayout::addAnchors
          (QGraphicsAnchorLayout *this,undefined4 param_1,undefined4 param_2,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = param_1;
  uVar4 = param_2;
  if (param_4 << 0x1f < 0) {
    iVar2 = addAnchor(this,param_2,0,param_1,0,param_1,param_2);
    bVar1 = false;
    if (iVar2 == 0) goto LAB_41988a4e;
    addAnchor(this,param_1,2,param_2,2,uVar3,uVar4);
  }
  bVar1 = true;
LAB_41988a4e:
  if ((param_4 << 0x1e < 0) && (bVar1)) {
    addAnchor(this,param_2,3,param_1,3,uVar3,uVar4);
    addAnchor(this,param_1,5,param_2,5);
  }
  return;
}
