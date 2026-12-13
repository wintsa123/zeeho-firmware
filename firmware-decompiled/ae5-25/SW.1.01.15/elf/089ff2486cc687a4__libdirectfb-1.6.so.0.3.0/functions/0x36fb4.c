// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：Initialize
// 地址：0x36fb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::Initialize() */

int __thiscall DirectFB::ICore_Requestor::Initialize(ICore_Requestor *this)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     1,auStack_818,1,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreDFB_Call( CoreDFB_Initialize ) failed!\n","Initialize");
    return iVar1;
  }
  return iVar1;
}
