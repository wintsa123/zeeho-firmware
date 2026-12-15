// 功能：析构 QPlatformSessionManager 对象。
// 名称：~QPlatformSessionManager
// 地址：0x41af055c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::~QPlatformSessionManager() */

QPlatformSessionManager * __thiscall
QPlatformSessionManager::~QPlatformSessionManager(QPlatformSessionManager *this)

{
  ~QPlatformSessionManager(this);
  operator_delete(this);
  return this;
}
