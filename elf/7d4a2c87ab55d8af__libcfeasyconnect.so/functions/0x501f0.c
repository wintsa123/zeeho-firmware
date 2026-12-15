// 功能：EasyConnectNoticeView：读取 ViewStateInfo。
// 名称：getViewStateInfo
// 地址：0x501f0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* EasyConnectNoticeView::getViewStateInfo() */

undefined4 __thiscall EasyConnectNoticeView::getViewStateInfo(EasyConnectNoticeView *this)

{
  return *(undefined4 *)(this + 0x18);
}
