// 功能：通过过程链接表转发对 QImage::~QImage 的调用。
// 名称：~QImage
// 地址：0x12f24
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void __thiscall QImage::~QImage(QImage *this)

{
  ~QImage(this);
  return;
}
