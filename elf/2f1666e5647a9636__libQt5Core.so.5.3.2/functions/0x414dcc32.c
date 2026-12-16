// 功能：ResultIteratorBase：比较两个值是否不同。
// 名称：operator!=
// 地址：0x414dcc32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::TEMPNAMEPLACEHOLDERVALUE(QtPrivate::ResultIteratorBase const&)
   const */

byte __thiscall
QtPrivate::ResultIteratorBase::operator!=(ResultIteratorBase *this,ResultIteratorBase *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
