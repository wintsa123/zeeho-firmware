// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 OALEventCenter::shutdown、ReportEventQueue::shutdown、InternalEventQueue::shutdown，返回处理结果。
// 名称：shutdown
// 地址：0x5de48
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALEventCenter::shutdown() */

undefined4 __thiscall OALEventCenter::shutdown(OALEventCenter *this)

{
  ReportEventQueue::shutdown((ReportEventQueue *)(this + 4));
  InternalEventQueue::shutdown((InternalEventQueue *)(this + 0x94));
  return 0;
}
