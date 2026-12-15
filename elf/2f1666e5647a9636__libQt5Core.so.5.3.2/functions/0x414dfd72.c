// 功能：实现 event：处理相关业务逻辑；调用 QThread::event、quit、QObject::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x414dfd72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::event(QEvent*) */

undefined4 __thiscall QThread::event(QThread *this,QEvent *param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 8) == 0x14) {
    quit(this);
    return 1;
  }
  uVar1 = QObject::event((QObject *)this,param_1);
  return uVar1;
}
