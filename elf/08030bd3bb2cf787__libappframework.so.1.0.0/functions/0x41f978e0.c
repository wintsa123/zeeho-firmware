// 功能：注册 appframework 自定义 Qt 事件类型：依次为 CBKType、UserType、NotifyType、UIType、BaseType 调用 QEvent::registerEventType 申请 0x3e9–0x3ed，供框架内事件分发使用。
// 名称：entry
// 地址：0x41f978e0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  CBKType = QEvent::registerEventType(0x3e9);
  UserType = QEvent::registerEventType(0x3ea);
  NotifyType = QEvent::registerEventType(0x3eb);
  UIType = QEvent::registerEventType(0x3ec);
  BaseType = QEvent::registerEventType(0x3ed);
  return;
}
