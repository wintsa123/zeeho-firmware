// 功能：通过过程链接表转发对 AudioConnection::~AudioConnection 的调用。
// 名称：~AudioConnection
// 地址：0x1d024
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioConnection::~AudioConnection(AudioConnection *this)

{
  ~AudioConnection(this);
  return;
}
