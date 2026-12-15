// 功能：实现 cursor：处理相关业务逻辑；调用 QWidget::cursor、FUN_418739be、QCursor::QCursor，根据条件分支处理，返回处理结果。
// 名称：cursor
// 地址：0x41881618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::cursor() const */

void QWidget::cursor(void)

{
  QCursor *in_r0;
  int iVar1;
  int in_r1;
  QCursor *pQVar2;
  int iVar3;

  iVar3 = *(int *)(in_r1 + 4);
  iVar1 = FUN_418739be();
  if (iVar1 == 0) {
    if ((-1 < *(int *)(*(int *)(in_r1 + 0x14) + 8) << 0x1f) &&
       (*(int *)(*(int *)(in_r1 + 4) + 8) != 0)) {
      cursor();
      return;
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x40);
    if ((iVar1 != 0) && (pQVar2 = *(QCursor **)(iVar1 + 0xc), pQVar2 != (QCursor *)0x0)) {
      QCursor::QCursor(in_r0,pQVar2);
      return;
    }
  }
  QCursor::QCursor();
  return;
}
