// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QLineEdit::mouseMoveEvent、FUN_4187399e、FUN_418e0f76、QWidgetLineControl::moveCursor、QApplication::startDragDistance，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418e18b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::mouseMoveEvent(QMouseEvent*) */

void QLineEdit::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  QWidgetLineControl *this;
  QMouseEvent *local_20;
  int local_1c;

  iVar2 = *(int *)(param_1 + 4);
  local_20 = param_1;
  if (*(int *)(in_r1 + 0x30) << 0x1f < 0) {
    if (*(int *)(iVar2 + 0x128) == 0) {
      this = *(QWidgetLineControl **)(iVar2 + 0x100);
      FUN_4187399e(&local_20,in_r1 + 0x14);
      iVar3 = FUN_418e0f76(iVar2,local_20,0);
      QWidgetLineControl::moveCursor(this,iVar3,true);
    }
    else {
      local_1c = in_r1;
      FUN_4187399e(&local_20,in_r1 + 0x14);
      iVar3 = *(int *)(iVar2 + 0x120) - (int)local_20;
      local_1c = *(int *)(iVar2 + 0x124) - local_1c;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (local_1c < 0) {
        local_1c = -local_1c;
      }
      iVar1 = QApplication::startDragDistance();
      if (iVar1 < iVar3 + local_1c) {
        FUN_418e0a34(iVar2);
      }
    }
  }
  FUN_418e0a30(iVar2);
  return;
}
