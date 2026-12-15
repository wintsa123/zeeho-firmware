// 功能：通过过程链接表转发对 QIODevice::~QIODevice 的调用。
// 名称：~QIODevice
// 地址：0x170f8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QIODevice::~QIODevice(QIODevice *this)

{
  ~QIODevice(this);
  return;
}
