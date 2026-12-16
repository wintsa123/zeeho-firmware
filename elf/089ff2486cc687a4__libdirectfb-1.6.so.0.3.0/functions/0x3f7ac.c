// 功能：实现 WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::IScreen_Requestor::WaitVSync、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_WaitVSync ) f…"，根据条件分支处理，返回处理结果。
// 名称：WaitVSync
// 地址：0x3f7ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::WaitVSync() */

int __thiscall DirectFB::IScreen_Requestor::WaitVSync(IScreen_Requestor *this)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),2,auStack_818,1
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_WaitVSync ) failed!\n","WaitVSync");
    return iVar1;
  }
  return iVar1;
}
