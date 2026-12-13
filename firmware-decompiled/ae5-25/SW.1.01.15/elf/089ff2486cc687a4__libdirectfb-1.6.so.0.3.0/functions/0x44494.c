// 功能：功能未能确认；可见对 fusion_call_execute3、direct_messages_derror 的调用。
// 名称：CursorSetAcceleration
// 地址：0x44494
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Requestor::CursorSetAcceleration(unsigned int, unsigned int, unsigned int)
    */

int __thiscall
DirectFB::IWindowStack_Requestor::CursorSetAcceleration
          (IWindowStack_Requestor *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint local_818;
  uint uStack_814;
  uint local_810;
  int local_418 [257];

  local_818 = param_1;
  uStack_814 = param_2;
  local_810 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0xb8,*(undefined4 *)(dfb_config + 0x6c0),5,&local_818,0xc,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindowStack_Call( CoreWindowStack_CursorSetAcceleration ) failed!\n",
               "CursorSetAcceleration");
    return iVar1;
  }
  return iVar1;
}
