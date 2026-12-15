// 功能：实现 ReloadKeymap：处理相关业务逻辑；调用 DirectFB::IInputDevice_Requestor::ReloadKeymap、CoreInputDevice_Call、direct_messages_derror，使用字符串 "%s: CoreInputDevice_Call( CoreInputDevice_Rel…"，根据条件分支处理，返回处理结果。
// 名称：ReloadKeymap
// 地址：0x3cc94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IInputDevice_Requestor::ReloadKeymap() */

int __thiscall DirectFB::IInputDevice_Requestor::ReloadKeymap(IInputDevice_Requestor *this)

{
  int iVar1;
  undefined1 auStack_810 [1024];
  int local_410 [257];

  iVar1 = CoreInputDevice_Call(*(undefined4 *)(this + 8),0,2,auStack_810,1,local_410,4,0);
  if (iVar1 == 0) {
    iVar1 = local_410[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreInputDevice_Call( CoreInputDevice_ReloadKeymap ) failed!\n",
               "ReloadKeymap");
    return iVar1;
  }
  return iVar1;
}
