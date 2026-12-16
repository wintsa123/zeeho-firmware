// 功能：实现 pointToRect：处理相关业务逻辑；调用 QWidgetPrivate::pointToRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pointToRect
// 地址：0x41880d1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::pointToRect(QPoint const&, QRect const&) */

int QWidgetPrivate::pointToRect(QPoint *param_1,QRect *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)param_1;
  if (iVar1 < *(int *)param_2) {
    iVar1 = *(int *)param_2 - iVar1;
  }
  else if (*(int *)(param_2 + 8) < iVar1) {
    iVar1 = iVar1 - *(int *)(param_2 + 8);
  }
  else {
    iVar1 = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 < *(int *)(param_2 + 4)) {
    iVar2 = *(int *)(param_2 + 4) - iVar2;
  }
  else if (*(int *)(param_2 + 0xc) < iVar2) {
    iVar2 = iVar2 - *(int *)(param_2 + 0xc);
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + iVar1;
}
