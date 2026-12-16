// 功能：通过过程链接表转发对 QUrl::~QUrl 的调用。
// 名称：~QUrl
// 地址：0x1442c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void __thiscall QUrl::~QUrl(QUrl *this)

{
  ~QUrl(this);
  return;
}
