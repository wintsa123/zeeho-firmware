// 功能：析构 WifiControl 对象。
// 名称：~WifiControl
// 地址：0x56860
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::~WifiControl() */

WifiControl * __thiscall WifiControl::~WifiControl(WifiControl *this)

{
  *(undefined ***)this = &PTR_metaObject_0007de40;
  QMap<std::__cxx11::string,WifiControl::WifiType>::~QMap
            ((QMap<std::__cxx11::string,WifiControl::WifiType> *)(this + 0x80));
  QScopedPointerDeleter<WifiControlPrivate>::cleanup(*(WifiControlPrivate **)(this + 0x7c));
  QString::~QString((QString *)(this + 0x78));
  WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0x58));
  WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0x38));
  WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0x18));
  QMutex::~QMutex((QMutex *)(this + 0x14));
  QObject::~QObject((QObject *)this);
  return this;
}
