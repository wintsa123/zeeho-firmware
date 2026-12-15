// 功能：构造 QSystemSemaphore 对象。
// 名称：QSystemSemaphore
// 地址：0x415b8560
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemSemaphore::QSystemSemaphore(QString const&, int, QSystemSemaphore::AccessMode) */

QSystemSemaphore * __thiscall
QSystemSemaphore::QSystemSemaphore
          (QSystemSemaphore *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  void *pvVar1;

  pvVar1 = operator_new(0x20);
  FUN_415bab14();
  *(void **)this = pvVar1;
  setKey(this,param_1,param_2,param_4);
  return this;
}
