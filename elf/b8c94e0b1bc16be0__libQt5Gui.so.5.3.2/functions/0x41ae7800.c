// 功能：析构 QDragManager 对象。
// 名称：~QDragManager
// 地址：0x41ae7800
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::~QDragManager() */

QDragManager * __thiscall QDragManager::~QDragManager(QDragManager *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf3784;
  m_instance = 0;
  QObject::~QObject((QObject *)this);
  return this;
}
