// 功能：实现 SetKeySelection：设置、写入或发送数据；调用 block、DirectFB::IWindow_Requestor::SetKeySelection、direct_malloc、direct_messages_warn、fusion_call_execute3，使用字符串 "SetKeySelection"，根据条件分支处理，读写参数对象字段。
// 名称：SetKeySelection
// 地址：0x42f3c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00042fd8) */
/* DirectFB::IWindow_Requestor::SetKeySelection(DFBWindowKeySelection, DFBInputDeviceKeySymbol
   const*, unsigned int) */

int __thiscall
DirectFB::IWindow_Requestor::SetKeySelection
          (IWindow_Requestor *this,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_828 [256];
  int local_428 [257];

  uVar3 = (param_4 + 3) * 4;
  if (uVar3 < 0x401) {
    puVar2 = local_828;
  }
  else {
    puVar2 = (undefined4 *)direct_malloc(uVar3);
    if (puVar2 == (undefined4 *)0x0) {
      direct_messages_warn("SetKeySelection","./CoreWindow.cpp",0x8de,"out of memory");
      return 0x192fa3b2;
    }
  }
  *puVar2 = param_2;
  puVar2[1] = param_4;
  if (param_3 == 0) {
    *(undefined1 *)(puVar2 + 2) = 0;
  }
  else {
    (*direct_memcpy)(puVar2 + 3,param_3,uVar3 - 0xc);
    *(undefined1 *)(puVar2 + 2) = 1;
  }
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x18,puVar2,
                     uVar3,local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetKeySelection ) failed!\n","SetKeySelection"
              );
  }
  if (puVar2 != local_828) {
    direct_free(puVar2);
  }
  return iVar1;
}
