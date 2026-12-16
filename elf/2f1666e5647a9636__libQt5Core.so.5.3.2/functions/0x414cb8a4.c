// 功能：通过过程链接表转发对 QListData::realloc 的调用。
// 名称：realloc
// 地址：0x414cb8a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QListData::realloc(QListData *this,int param_1)

{
  realloc(this,param_1);
  return;
}
