// 功能：库加载构造函数：构造两个全局 QFont 并注册进程退出时的析构，同时调用 QColor::invalidate 使颜色缓存失效。
// 名称：entry
// 地址：0x41fe6728
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  QFont::QFont((QFont *)&DAT_42005c58);
  __aeabi_atexit(&DAT_42005c58,QFont::~QFont,&DAT_42005c48);
  QFont::QFont((QFont *)&DAT_42005c50);
  __aeabi_atexit(&DAT_42005c50,QFont::~QFont,&DAT_42005c48);
  QColor::invalidate();
  return;
}
