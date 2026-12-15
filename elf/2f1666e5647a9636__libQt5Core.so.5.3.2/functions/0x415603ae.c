// 功能：QTemporaryFile：设置 AutoRemove。
// 名称：setAutoRemove
// 地址：0x415603ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::setAutoRemove(bool) */

void __thiscall QTemporaryFile::setAutoRemove(QTemporaryFile *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xb8) = param_1;
  return;
}
