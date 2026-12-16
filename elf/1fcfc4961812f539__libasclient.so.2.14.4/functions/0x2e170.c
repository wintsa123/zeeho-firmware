// 功能：析构 AudioConnection 对象。
// 名称：~AudioConnection
// 地址：0x2e170
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioConnection::~AudioConnection() */

AudioConnection * __thiscall AudioConnection::~AudioConnection(AudioConnection *this)

{
  disconnect(this);
  return this;
}
