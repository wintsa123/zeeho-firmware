// 功能：析构 ClientPort 对象。
// 名称：~ClientPort
// 地址：0x2415c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024110) */
/* WARNING: Removing unreachable block (ram,0x00024116) */
/* resourcemanager::ClientPort::~ClientPort() */

void __thiscall resourcemanager::ClientPort::~ClientPort(ClientPort *this)

{
  *(undefined4 *)this = 0x38968;
  *(undefined4 *)(this + 4) = 0x38990;
  *(undefined **)this = &DAT_0003890c;
  *(undefined **)(this + 4) = &DAT_00038934;
  return;
}
