// 功能：实现 processEvents：解析输入并执行相应处理流程；调用 QStateMachinePrivate::processEvents、QThread::currentThread、QObject::thread、_q_process、QMetaObject::invokeMethod，使用字符串 "_q_process"，根据条件分支处理，读写参数对象字段。
// 名称：processEvents
// 地址：0x415c4f00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::processEvents(QStateMachinePrivate::EventProcessingMode) */

void __thiscall QStateMachinePrivate::processEvents(QStateMachinePrivate *this,int param_2)

{
  int iVar1;
  int iVar2;
  QObject *this_00;

  if (((*(int *)(this + 0x6c) == 2) && (this[0x70] == (QStateMachinePrivate)0x0)) &&
     (this[0x71] == (QStateMachinePrivate)0x0)) {
    this_00 = *(QObject **)(this + 4);
    if (param_2 == 0) {
      iVar1 = QThread::currentThread();
      iVar2 = QObject::thread(this_00);
      if (iVar1 == iVar2) {
        _q_process(this);
        return;
      }
    }
    else if (param_2 != 1) {
      return;
    }
    this[0x71] = (QStateMachinePrivate)0x1;
    QMetaObject::invokeMethod(this_00,"_q_process",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  }
  return;
}
