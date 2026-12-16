// 功能：实现 dragEnterEvent：处理相关业务逻辑；调用 QAbstractItemView::dragEnterEvent、dragDropMode、QDropEvent::source、FUN_419297d0、setState，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dragEnterEvent
// 地址：0x41924db0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dragEnterEvent(QDragEnterEvent*) */

void QAbstractItemView::dragEnterEvent(QDragEnterEvent *param_1)

{
  int iVar1;
  QDragEnterEvent *pQVar2;
  int in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = dragDropMode((QAbstractItemView *)param_1);
  if ((iVar1 != 4) ||
     ((pQVar2 = (QDragEnterEvent *)QDropEvent::source(), param_1 == pQVar2 &&
      (*(int *)(in_r1 + 0x1c) << 0x1e < 0)))) {
    iVar1 = FUN_419297d0(*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
      setState((QAbstractItemView *)param_1,1,extraout_r2,in_r3);
      return;
    }
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) & 0xfb;
  }
  return;
}
