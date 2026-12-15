// 功能：构造 NetlinkEventDetail 对象。
// 名称：NetlinkEventDetail
// 地址：0x167e0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetlinkEventDetail::NetlinkEventDetail() */

void __thiscall service_utils::NetlinkEventDetail::NetlinkEventDetail(NetlinkEventDetail *this)

{
  *(undefined4 *)this = 0;
  this[0xc] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 4) = this + 0xc;
  *(undefined4 *)(this + 8) = 0;
  this[0x24] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 0x1c) = this + 0x24;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x3c] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 0x34) = this + 0x3c;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x54] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 0x4c) = this + 0x54;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x6c] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 100) = this + 0x6c;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x84] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 0x7c) = this + 0x84;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x9c] = (NetlinkEventDetail)0x0;
  *(NetlinkEventDetail **)(this + 0x94) = this + 0x9c;
  *(undefined4 *)(this + 0x98) = 0;
  return;
}
