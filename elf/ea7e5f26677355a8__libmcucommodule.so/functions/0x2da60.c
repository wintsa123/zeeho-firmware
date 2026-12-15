// 功能：通过过程链接表转发对 MCUCOMModule::getFileName 的调用。
// 名称：getFileName
// 地址：0x2da60
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::getFileName(MCUCOMModule *this,char *param_1,char *param_2)

{
  getFileName(this,param_1,param_2);
  return;
}
