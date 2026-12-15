// 功能：通过过程链接表转发对 TextElement::~TextElement 的调用。
// 名称：~TextElement
// 地址：0x4850c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall TextElement::~TextElement(TextElement *this)

{
  ~TextElement(this);
  return;
}
