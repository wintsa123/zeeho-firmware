// 功能：实现 _IO_wdefault_doallocate：处理相关业务逻辑；调用 malloc、_IO_wsetb，根据条件分支处理，返回处理结果。
// 名称：_IO_wdefault_doallocate
// 地址：0x41dbb4a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_wdefault_doallocate(undefined4 param_1)

{
  void *pvVar1;

  pvVar1 = malloc(0x2000);
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  _IO_wsetb(param_1,pvVar1,(int)pvVar1 + 0x8000,1);
  return 1;
}
