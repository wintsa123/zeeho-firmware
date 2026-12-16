// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QTextEdit::dragMoveEvent、FUN_4187399e、QBasicTimer::start、FUN_418fe74e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dragMoveEvent
// 地址：0x418fc2fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::dragMoveEvent(QDragMoveEvent*) */

void QTextEdit::dragMoveEvent(QDragMoveEvent *param_1)

{
  int in_r1;
  int iVar1;
  QDragMoveEvent *local_20;
  int iStack_1c;

  iVar1 = *(int *)(param_1 + 4);
  local_20 = param_1;
  iStack_1c = in_r1;
  FUN_4187399e(&local_20,in_r1 + 0xc);
  *(QDragMoveEvent **)(iVar1 + 0x19c) = local_20;
  *(int *)(iVar1 + 0x1a0) = iStack_1c;
  if (*(int *)(iVar1 + 0x198) == 0) {
    QBasicTimer::start(iVar1 + 0x198,(QObject *)0x64);
  }
  FUN_418fe74e(iVar1);
  return;
}
