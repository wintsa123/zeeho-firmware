// 功能：实现 itemPixmapRect：处理相关业务逻辑；调用 QStyle::itemPixmapRect、QPixmap::height、QGuiApplication::layoutDirection、QPixmap::width，操作全局量 LAB_41897ed2、LAB_41897f20，根据条件分支处理，读写参数对象字段。
// 名称：itemPixmapRect
// 地址：0x41897e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::itemPixmapRect(QRect const&, int, QPixmap const&) const */

QStyle * __thiscall QStyle::itemPixmapRect(QStyle *this,QRect *param_1,int param_2,QPixmap *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)param_2;
  iVar5 = *(int *)(param_2 + 4);
  iVar2 = (*(int *)(param_2 + 8) - iVar4) + 1;
  iVar3 = (*(int *)(param_2 + 0xc) - iVar5) + 1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  if (((uint)param_3 & 0x80) == 0) {
    if (((uint)param_3 & 0x40) != 0) {
      iVar1 = QPixmap::height();
      iVar3 = iVar3 - iVar1;
      goto LAB_41897ed2;
    }
  }
  else {
    iVar1 = QPixmap::height();
    iVar3 = iVar3 / 2 - iVar1 / 2;
LAB_41897ed2:
    iVar5 = iVar5 + iVar3;
  }
  if (((uint)param_3 & 2) == 0) {
    if (((uint)param_3 & 4) == 0) {
      if ((((uint)param_3 & 1) != 0) || (iVar3 = QGuiApplication::layoutDirection(), iVar3 != 1))
      goto LAB_41897f20;
      goto LAB_41897eda;
    }
    iVar3 = QPixmap::width();
    iVar2 = iVar2 / 2 - iVar3 / 2;
  }
  else {
LAB_41897eda:
    iVar3 = QPixmap::width();
    iVar2 = iVar2 - iVar3;
  }
  iVar4 = iVar4 + iVar2;
LAB_41897f20:
  iVar2 = QPixmap::width();
  iVar3 = QPixmap::height();
  *(int *)this = iVar4;
  *(int *)(this + 4) = iVar5;
  *(int *)(this + 8) = iVar4 + iVar2 + -1;
  *(int *)(this + 0xc) = iVar3 + iVar5 + -1;
  return this;
}
