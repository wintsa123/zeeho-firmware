// 功能：实现 SetConfig：设置、写入或发送数据；调用 block、DirectFB::IWindow_Requestor::SetConfig、direct_malloc、direct_messages_warn、memcpy，使用字符串 "SetConfig"，根据条件分支处理，读写参数对象字段。
// 名称：SetConfig
// 地址：0x42e14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00042ec6) */
/* DirectFB::IWindow_Requestor::SetConfig(__DFB_CoreWindowConfig const*, DFBInputDeviceKeySymbol
   const*, unsigned int, DFBWindowConfigFlags) */

int __thiscall
DirectFB::IWindow_Requestor::SetConfig
          (IWindow_Requestor *this,void *param_1,int param_2,int param_3,undefined4 param_5)

{
  int iVar1;
  undefined1 *__dest;
  uint uVar2;
  undefined1 auStack_828 [1024];
  int local_428 [257];

  uVar2 = (param_3 + 0x2d) * 4;
  if (uVar2 < 0x401) {
    __dest = auStack_828;
  }
  else {
    __dest = (undefined1 *)direct_malloc(uVar2);
    if (__dest == (undefined1 *)0x0) {
      direct_messages_warn("SetConfig","./CoreWindow.cpp",0x50c,"out of memory");
      return 0x192fa3b2;
    }
  }
  memcpy(__dest,param_1,0xa8);
  *(int *)(__dest + 0xa8) = param_3;
  *(undefined4 *)(__dest + 0xac) = param_5;
  if (param_2 == 0) {
    __dest[0xb0] = 0;
  }
  else {
    (*direct_memcpy)(__dest + 0xb4,param_2,uVar2 - 0xb4);
    __dest[0xb0] = 1;
  }
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),4,__dest,uVar2,
                     local_428,4,0);
  if (iVar1 == 0) {
    iVar1 = local_428[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_SetConfig ) failed!\n","SetConfig");
  }
  if (__dest != auStack_828) {
    direct_free(__dest);
  }
  return iVar1;
}
