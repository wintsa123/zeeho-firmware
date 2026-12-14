// 功能：实现 Unbind：清理、释放相关资源或注销对象；调用 DirectFB::IWindow_Requestor::Unbind、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_Unbind ) fail…"，根据条件分支处理，读写参数对象字段。
// 名称：Unbind
// 地址：0x42298
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::Unbind(__DFB_CoreWindow*) */

int __thiscall
DirectFB::IWindow_Requestor::Unbind(IWindow_Requestor *this,__DFB_CoreWindow *param_1)

{
  int iVar1;
  undefined4 local_818 [256];
  int local_418 [257];

  local_818[0] = *(undefined4 *)(param_1 + 0x14);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),6,local_818,4,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"%s: CoreWindow_Call( CoreWindow_Unbind ) failed!\n","Unbind");
    return iVar1;
  }
  return iVar1;
}
