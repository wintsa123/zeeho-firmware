// 功能：析构 QMovie 对象。
// 名称：~QMovie
// 地址：0x41afdb24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::~QMovie() */

QMovie * __thiscall QMovie::~QMovie(QMovie *this)

{
  QImageReader *this_00;

  *(undefined ***)this = &PTR_metaObject_41bf1930;
  this_00 = *(QImageReader **)(*(int *)(this + 4) + 0x40);
  if (this_00 != (QImageReader *)0x0) {
    QImageReader::~QImageReader(this_00);
    operator_delete(this_00);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
