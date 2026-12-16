// 功能：通过过程链接表转发对 MCUCOMModule::send_soundeffectbuf 的调用。
// 名称：send_soundeffectbuf
// 地址：0x2e1b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall MCUCOMModule::send_soundeffectbuf(MCUCOMModule *this,uchar *param_1,int param_2)

{
  send_soundeffectbuf(this,param_1,param_2);
  return;
}
