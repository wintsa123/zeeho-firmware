// 功能：构造 WMSReplyCommon 对象。
// 名称：WMSReplyCommon
// 地址：0x1771c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSReplyCommon::WMSReplyCommon() */

WMSReplyCommon * __thiscall network::WMSReplyCommon::WMSReplyCommon(WMSReplyCommon *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  WMServiceReply::WMServiceReply((WMServiceReply *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[7];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001713c(this + 0x18);
  FUN_0001713c(this + 0x30);
  return this;
}
