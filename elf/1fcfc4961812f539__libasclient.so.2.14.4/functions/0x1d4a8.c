// 功能：通过过程链接表转发对 AudioConnection::send 的调用。
// 名称：send
// 地址：0x1d4a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioConnection::send(AudioConnection *this,uchar *param_1,int param_2)

{
  send(this,param_1,param_2);
  return;
}
