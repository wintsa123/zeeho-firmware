// 功能：实现 ipc_mmap：处理相关业务逻辑；调用 getpagesize、FUN_00010d0c、mmap64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ipc_mmap
// 地址：0x11056
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

int ipc_mmap(uint param_1,int param_2)

{
  int iVar1;
  int __fd;
  void *pvVar2;
  uint uVar3;

  iVar1 = getpagesize();
  __fd = FUN_00010d0c();
  uVar3 = iVar1 - 1U & param_1;
  if ((__fd < 0) ||
     (pvVar2 = mmap64((void *)0x0,(iVar1 - 1U) + param_2 + uVar3 & -iVar1,3,1,__fd,
                      (ulonglong)(param_1 & -iVar1)), pvVar2 == (void *)0xffffffff)) {
    return 0;
  }
  return (int)pvVar2 + uVar3;
}
