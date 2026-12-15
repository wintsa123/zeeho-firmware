// 功能：析构 QSessionManager 对象。
// 名称：~QSessionManager
// 地址：0x41addb54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::~QSessionManager() */

QSessionManager * __thiscall QSessionManager::~QSessionManager(QSessionManager *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3854;
  QObject::~QObject((QObject *)this);
  return this;
}
