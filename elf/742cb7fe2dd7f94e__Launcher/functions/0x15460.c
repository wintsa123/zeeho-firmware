// 功能：构造 QString 对象。
// 名称：QString
// 地址：0x15460
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QString::QString() */

QString * __thiscall QString::QString(QString *this)

{
  undefined4 uVar1;

  uVar1 = QTypedArrayData<unsigned_short>::sharedNull();
  *(undefined4 *)this = uVar1;
  return this;
}
