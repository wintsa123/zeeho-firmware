// 功能：实现 pointInsideRectAndMask：处理相关业务逻辑；调用 QWidgetPrivate::pointInsideRectAndMask、QRect::contains、FUN_418739be、QRegion::contains，根据条件分支处理，返回处理结果。
// 名称：pointInsideRectAndMask
// 地址：0x4188ab86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::pointInsideRectAndMask(QPoint const&) const */

int __thiscall QWidgetPrivate::pointInsideRectAndMask(QWidgetPrivate *this,QPoint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar2 + 0x14);
  local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_28 = 0;
  uStack_24 = 0;
  iVar1 = QRect::contains((QPoint *)&local_28,SUB41(param_1,0));
  if ((((iVar1 != 0) && (*(int *)(this + 0x40) != 0)) &&
      (*(char *)(*(int *)(this + 0x40) + 0x44) < '\0')) &&
     (iVar2 = FUN_418739be(iVar2,0x47), iVar2 == 0)) {
    iVar1 = QRegion::contains((QPoint *)(*(int *)(this + 0x40) + 0x20));
  }
  return iVar1;
}
