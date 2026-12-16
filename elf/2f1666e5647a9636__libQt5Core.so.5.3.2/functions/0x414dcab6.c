// 功能：构造 ExceptionHolder 对象。
// 名称：ExceptionHolder
// 地址：0x414dcab6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionHolder::ExceptionHolder(QException*) */

ExceptionHolder * __thiscall
QtPrivate::ExceptionHolder::ExceptionHolder(ExceptionHolder *this,QException *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0xc);
  *(undefined4 **)this = puVar1;
  *puVar1 = 0;
  puVar1[1] = param_1;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_414d7b82();
  return this;
}
