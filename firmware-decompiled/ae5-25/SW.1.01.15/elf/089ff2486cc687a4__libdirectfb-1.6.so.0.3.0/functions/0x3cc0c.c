// 功能：实现 SetKeymapEntry：设置、写入或发送数据；调用 DirectFB::IInputDevice_Requestor::SetKeymapEntry、CoreInputDevice_Call、direct_messages_derror，使用字符串 "%s: CoreInputDevice_Call( CoreInputDevice_Set…"，根据条件分支处理，读写参数对象字段。
// 名称：SetKeymapEntry
// 地址：0x3cc0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IInputDevice_Requestor::SetKeymapEntry(int, DFBInputDeviceKeymapEntry const*) */

int __thiscall
DirectFB::IInputDevice_Requestor::SetKeymapEntry
          (IInputDevice_Requestor *this,int param_1,DFBInputDeviceKeymapEntry *param_2)

{
  int iVar1;
  int local_818;
  undefined4 local_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 local_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  int local_418 [257];

  local_814 = *(undefined4 *)param_2;
  uStack_810 = *(undefined4 *)(param_2 + 4);
  uStack_80c = *(undefined4 *)(param_2 + 8);
  uStack_808 = *(undefined4 *)(param_2 + 0xc);
  local_804 = *(undefined4 *)(param_2 + 0x10);
  uStack_800 = *(undefined4 *)(param_2 + 0x14);
  uStack_7fc = *(undefined4 *)(param_2 + 0x18);
  local_818 = param_1;
  iVar1 = CoreInputDevice_Call(*(undefined4 *)(this + 8),0,1,&local_818,0x20,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreInputDevice_Call( CoreInputDevice_SetKeymapEntry ) failed!\n",
               "SetKeymapEntry");
    return iVar1;
  }
  return iVar1;
}
