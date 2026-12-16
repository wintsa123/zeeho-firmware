// 功能：析构 QMovie 对象。
// 名称：~QMovie
// 地址：0x41afdb58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::~QMovie() */

QMovie * __thiscall QMovie::~QMovie(QMovie *this)

{
  ~QMovie(this);
  operator_delete(this);
  return this;
}
