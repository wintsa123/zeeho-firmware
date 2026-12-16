// 功能：构造 QReadWriteLock 对象。
// 名称：QReadWriteLock
// 地址：0x414dec0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QReadWriteLock::QReadWriteLock(QReadWriteLock::RecursionMode) */

QReadWriteLock * __thiscall QReadWriteLock::QReadWriteLock(QReadWriteLock *this,int param_2)

{
  QMutex *pQVar1;

  pQVar1 = operator_new(0x24);
  QMutex::QMutex(pQVar1,0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar1 + 4));
  QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar1 + 8));
  *(undefined4 *)(pQVar1 + 0xc) = 0;
  *(undefined4 *)(pQVar1 + 0x10) = 0;
  *(undefined4 *)(pQVar1 + 0x14) = 0;
  *(undefined4 *)(pQVar1 + 0x1c) = 0;
  pQVar1[0x18] = (QMutex)(param_2 == 1);
  *(QMutex **)this = pQVar1;
  *(undefined1 **)(pQVar1 + 0x20) = QHashData::shared_null;
  return this;
}
