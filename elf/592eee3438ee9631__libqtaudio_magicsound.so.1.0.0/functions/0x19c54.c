// 功能：析构 InputPrivate 对象。
// 名称：~InputPrivate
// 地址：0x19c54
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* InputPrivate::~InputPrivate() */

InputPrivate * __thiscall InputPrivate::~InputPrivate(InputPrivate *this)

{
  ~InputPrivate(this);
  operator_delete(this,0xc);
  return this;
}
