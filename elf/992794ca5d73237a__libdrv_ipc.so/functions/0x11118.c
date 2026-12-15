// 功能：实现 rpc_unreg_srv：清理、释放相关资源或注销对象；调用 FUN_00010d0c、ioctl，根据条件分支处理。
// 名称：rpc_unreg_srv
// 地址：0x11118
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void rpc_unreg_srv(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int __fd;
  ulong __request;
  uint *puVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  undefined4 extraout_r3_00;
  uint local_c;
  undefined4 uStack_8;

  puVar1 = &local_c;
  local_c = param_1;
  uStack_8 = param_3;
  if (param_1 < 8) {
    __fd = FUN_00010d0c();
    __request = 0x4004490a;
    uVar2 = extraout_r3;
  }
  else {
    __fd = FUN_00010d0c();
    __request = 0x4004490b;
    puVar1 = (uint *)0x0;
    uVar2 = extraout_r3_00;
  }
  ioctl(__fd,__request,puVar1,uVar2,param_1);
  return;
}
