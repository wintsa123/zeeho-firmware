// 功能：析构 QMetaCallEvent 对象。
// 名称：~QMetaCallEvent
// 地址：0x415aad24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaCallEvent::~QMetaCallEvent() */

QMetaCallEvent * __thiscall QMetaCallEvent::~QMetaCallEvent(QMetaCallEvent *this)

{
  ~QMetaCallEvent(this);
  operator_delete(this);
  return this;
}
