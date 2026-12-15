// 功能：通过过程链接表转发对 InputPrivate::~InputPrivate 的调用。
// 名称：~InputPrivate
// 地址：0x177f8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall InputPrivate::~InputPrivate(InputPrivate *this)

{
  ~InputPrivate(this);
  return;
}
