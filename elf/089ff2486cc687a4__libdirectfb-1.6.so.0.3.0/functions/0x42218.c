// 功能：实现 Bind：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindow_Requestor::Bind、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_Bind ) failed…"，并访问全局量 DAT_0009baf4，根据条件分支处理。
// 名称：Bind
// 地址：0x42218
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::Bind(__DFB_CoreWindow*, int, int) */

int __thiscall
DirectFB::IWindow_Requestor::Bind
          (IWindow_Requestor *this,__DFB_CoreWindow *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_818;
  int iStack_814;
  int local_810;
  int local_418 [257];

  local_818 = *(undefined4 *)(param_1 + 0x14);
  iStack_814 = param_2;
  local_810 = param_3;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),5,&local_818,0xc
                     ,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreWindow_Call( CoreWindow_Bind ) failed!\n",&DAT_0009baf4);
    return iVar1;
  }
  return iVar1;
}
