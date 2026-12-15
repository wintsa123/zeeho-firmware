// 功能：通过过程链接表转发对 splog::LogService::getFileFreeSpace 的调用。
// 名称：getFileFreeSpace
// 地址：0x16880
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall splog::LogService::getFileFreeSpace(LogService *this,char *param_1)

{
  getFileFreeSpace(this,param_1);
  return;
}
