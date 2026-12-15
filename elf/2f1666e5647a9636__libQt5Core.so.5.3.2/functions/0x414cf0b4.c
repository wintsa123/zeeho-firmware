// 功能：通过过程链接表转发对 QTemporaryFile::setAutoRemove 的调用。
// 名称：setAutoRemove
// 地址：0x414cf0b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTemporaryFile::setAutoRemove(QTemporaryFile *this,bool param_1)

{
  setAutoRemove(this,param_1);
  return;
}
