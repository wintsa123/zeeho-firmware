// 功能：实现 CursorWarp：处理相关业务逻辑；调用 DirectFB::IWindowStack_Requestor::CursorWarp、fusion_call_execute3、direct_messages_derror、CoreWindowStack_Call，使用字符串 "%s: CoreWindowStack_Call( CoreWindowStack_Cur…"，根据条件分支处理，读写参数对象字段。
// 名称：CursorWarp
// 地址：0x44514
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::CursorWarp(DFBPoint const*) */

int __thiscall
DirectFB::IWindowStack_Requestor::CursorWarp(IWindowStack_Requestor *this,DFBPoint *param_1)

{
  int iVar1;
  undefined4 local_818;
  undefined4 uStack_814;
  int local_418 [257];

  local_818 = *(undefined4 *)param_1;
  uStack_814 = *(undefined4 *)(param_1 + 4);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),6,&local_818,8,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_CursorWarp ) failed!\n","CursorWarp"
              );
    return iVar1;
  }
  return iVar1;
}
