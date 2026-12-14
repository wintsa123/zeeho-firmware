// 功能：实现 BackgroundSetColor：设置、写入或发送数据；调用 DirectFB::IWindowStack_Requestor::BackgroundSetColor、fusion_call_execute3、direct_messages_derror、CoreWindowStack_Call，使用字符串 "%s: CoreWindowStack_Call( CoreWindowStack_Bac…"，根据条件分支处理，返回处理结果。
// 名称：BackgroundSetColor
// 地址：0x44708
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::BackgroundSetColor(DFBColor const*) */

int __thiscall
DirectFB::IWindowStack_Requestor::BackgroundSetColor(IWindowStack_Requestor *this,DFBColor *param_1)

{
  int iVar1;
  undefined4 local_818 [256];
  int local_418 [257];

  local_818[0] = *(undefined4 *)param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),10,local_818,4,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_BackgroundSetColor ) failed!\n",
               "BackgroundSetColor");
    return iVar1;
  }
  return iVar1;
}
