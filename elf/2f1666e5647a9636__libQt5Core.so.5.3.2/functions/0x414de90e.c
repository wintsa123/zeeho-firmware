// 功能：构造 QMutex 对象。
// 名称：QMutex
// 地址：0x414de90e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutex::QMutex(QMutex::RecursionMode) */

QMutex * __thiscall QMutex::QMutex(QMutex *this,int param_2)

{
  undefined1 *puVar1;

  if (param_2 == 1) {
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    QMutex((QMutex *)(puVar1 + 0xc));
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  *(undefined1 **)this = puVar1;
  return this;
}
