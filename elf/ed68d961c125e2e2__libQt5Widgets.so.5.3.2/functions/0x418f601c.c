// 功能：实现 changeEvent：处理相关业务逻辑；调用 QSplitter::changeEvent、FUN_418f5a5c、QFrame::changeEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418f601c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::changeEvent(QEvent*) */

void __thiscall QSplitter::changeEvent(QSplitter *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    FUN_418f5a5c(*(undefined4 *)(this + 4));
  }
  QFrame::changeEvent((QFrame *)this,param_1);
  return;
}
