// 功能：析构 QWindow 对象。
// 名称：~QWindow
// 地址：0x41ae5828
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::~QWindow() */

QWindow * __thiscall QWindow::~QWindow(QWindow *this)

{
  QWindow *local_c;

  *(undefined ***)(this + 8) = &PTR__QWindow_41bf11e0;
  *(undefined ***)this = &PTR_metaObject_41bf1150;
  if (QGuiApplicationPrivate::focus_window == this) {
    QGuiApplicationPrivate::focus_window = (QWindow *)0x0;
  }
  if (QGuiApplicationPrivate::currentMouseWindow == this) {
    QGuiApplicationPrivate::currentMouseWindow = (QWindow *)0x0;
  }
  if (QGuiApplicationPrivate::tabletPressTarget == this) {
    QGuiApplicationPrivate::tabletPressTarget = (QWindow *)0x0;
  }
  local_c = this;
  FUN_41ae3ac0(&QGuiApplicationPrivate::window_list,&local_c,0x32c4,
               &QGuiApplicationPrivate::window_list,this,&QGuiApplicationPrivate::window_list);
  destroy(this);
  QSurface::~QSurface((QSurface *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
