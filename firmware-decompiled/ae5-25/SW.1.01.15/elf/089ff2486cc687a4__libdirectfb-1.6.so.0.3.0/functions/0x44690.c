// 功能：实现 BackgroundSetImage：设置、写入或发送数据；调用 DirectFB::IWindowStack_Requestor::BackgroundSetImage、fusion_call_execute3、direct_messages_derror、CoreWindowStack_Call，使用字符串 "%s: CoreWindowStack_Call( CoreWindowStack_Bac…"，根据条件分支处理，读写参数对象字段。
// 名称：BackgroundSetImage
// 地址：0x44690
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::BackgroundSetImage(__DFB_CoreSurface*) */

int __thiscall
DirectFB::IWindowStack_Requestor::BackgroundSetImage
          (IWindowStack_Requestor *this,__DFB_CoreSurface *param_1)

{
  int iVar1;
  undefined4 local_818 [256];
  int local_418 [257];

  local_818[0] = *(undefined4 *)(param_1 + 0x14);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),9,local_818,4,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_BackgroundSetImage ) failed!\n",
               "BackgroundSetImage");
    return iVar1;
  }
  return iVar1;
}
