// 功能：实现 SetCursorShape：设置、写入或发送数据；调用 DirectFB::IWindow_Requestor::SetCursorShape、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_SetCursorShap…"，根据条件分支处理，读写参数对象字段。
// 名称：SetCursorShape
// 地址：0x42bbc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::SetCursorShape(__DFB_CoreSurface*, DFBPoint const*) */

int __thiscall
DirectFB::IWindow_Requestor::SetCursorShape
          (IWindow_Requestor *this,__DFB_CoreSurface *param_1,DFBPoint *param_2)

{
  int iVar1;
  bool local_818 [4];
  undefined4 local_814;
  undefined4 local_810;
  undefined4 uStack_80c;
  int local_418 [257];

  if (param_1 != (__DFB_CoreSurface *)0x0) {
    local_814 = *(undefined4 *)(param_1 + 0x14);
  }
  local_818[0] = param_1 != (__DFB_CoreSurface *)0x0;
  local_810 = *(undefined4 *)param_2;
  uStack_80c = *(undefined4 *)(param_2 + 4);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x1b,local_818,
                     0x10,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetCursorShape ) failed!\n","SetCursorShape");
    return iVar1;
  }
  return iVar1;
}
