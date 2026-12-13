// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：BackgroundSetMode
// 地址：0x4461c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::BackgroundSetMode(DFBDisplayLayerBackgroundMode) */

int __thiscall
DirectFB::IWindowStack_Requestor::BackgroundSetMode(IWindowStack_Requestor *this,undefined4 param_2)

{
  int iVar1;
  undefined4 local_818 [256];
  int local_418 [257];

  local_818[0] = param_2;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),8,local_818,4,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_BackgroundSetMode ) failed!\n",
               "BackgroundSetMode");
    return iVar1;
  }
  return iVar1;
}
