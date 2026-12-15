// 功能：析构 ConverterState 对象。
// 名称：~ConverterState
// 地址：0x415bb9f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::ConverterState::~ConverterState() */

ConverterState * __thiscall QTextCodec::ConverterState::~ConverterState(ConverterState *this)

{
  if (*(int *)this << 0x1e < 0) {
    (**(code **)(this + 0xc))();
  }
  else if (*(void **)(this + 0x18) != (void *)0x0) {
    free(*(void **)(this + 0x18));
  }
  return this;
}
