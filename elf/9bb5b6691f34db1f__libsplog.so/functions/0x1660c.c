// 功能：通过过程链接表转发对 splog::LogService::deleteLogSection 的调用。
// 名称：deleteLogSection
// 地址：0x1660c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::deleteLogSection(LogService *this)

{
  deleteLogSection(this);
  return;
}
