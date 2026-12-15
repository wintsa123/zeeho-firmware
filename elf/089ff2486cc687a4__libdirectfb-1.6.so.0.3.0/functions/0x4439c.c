// 功能：实现 CursorSetShape：设置、写入或发送数据；调用 DirectFB::IWindowStack_Requestor::CursorSetShape、fusion_call_execute3、direct_messages_derror、CoreWindowStack_Call，使用字符串 "%s: CoreWindowStack_Call( CoreWindowStack_Cur…"，根据条件分支处理，读写参数对象字段。
// 名称：CursorSetShape
// 地址：0x4439c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::CursorSetShape(__DFB_CoreSurface*, DFBPoint const*) */

int __thiscall
DirectFB::IWindowStack_Requestor::CursorSetShape
          (IWindowStack_Requestor *this,__DFB_CoreSurface *param_1,DFBPoint *param_2)

{
  int iVar1;
  undefined4 local_818;
  undefined4 local_814;
  undefined4 uStack_810;
  int local_418 [257];

  local_818 = *(undefined4 *)(param_1 + 0x14);
  local_814 = *(undefined4 *)param_2;
  uStack_810 = *(undefined4 *)(param_2 + 4);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),3,&local_818,0xc,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_CursorSetShape ) failed!\n",
               "CursorSetShape");
    return iVar1;
  }
  return iVar1;
}
