// 功能：实现 mmap：处理相关业务逻辑；调用 FUN_000e9704、FUN_000e361c，操作全局量 DAT_00189a4e、DAT_0015e9ec，根据条件分支处理，返回处理结果。
// 名称：mmap
// 地址：0x42220
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;

  if (DAT_00189a4e != '\0') {
    FUN_000e9704(__prot);
  }
  if (DAT_0015e9ec == 0) {
    pvVar1 = (void *)FUN_000e361c(__addr,__len,__prot,__flags);
    return pvVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00042270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*DAT_0015af90)(__addr,__len,__prot,__flags);
  return pvVar1;
}
