// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：RepaintAll
// 地址：0x442b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::RepaintAll() */

int __thiscall DirectFB::IWindowStack_Requestor::RepaintAll(IWindowStack_Requestor *this)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [257];

  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),1,auStack_818,1,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_RepaintAll ) failed!\n","RepaintAll"
              );
    return iVar1;
  }
  return iVar1;
}
