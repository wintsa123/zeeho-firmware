// 功能：实现 WaitIdle：执行同步、等待或加解锁操作；调用 DirectFB::ICore_Requestor::WaitIdle、fusion_call_execute3、direct_messages_derror、CoreDFB_Call，使用字符串 "%s: CoreDFB_Call( CoreDFB_WaitIdle ) failed! "，根据条件分支处理，返回处理结果。
// 名称：WaitIdle
// 地址：0x370a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Requestor::WaitIdle() */

int __thiscall DirectFB::ICore_Requestor::WaitIdle(ICore_Requestor *this)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (*(int *)(*(int *)(this + 8) + 0x10) + 0x34,*(undefined4 *)(dfb_config + 0x6c0),
                     6,auStack_818,1,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreDFB_Call( CoreDFB_WaitIdle ) failed!\n","WaitIdle");
    return iVar1;
  }
  return iVar1;
}
