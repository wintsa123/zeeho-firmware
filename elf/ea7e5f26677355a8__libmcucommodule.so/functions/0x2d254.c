// 功能：通过过程链接表转发对 MCUCOMModule::read_soundfile 的调用。
// 名称：read_soundfile
// 地址：0x2d254
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::read_soundfile(MCUCOMModule *this,char *param_1,int *param_2)

{
  read_soundfile(this,param_1,param_2);
  return;
}
