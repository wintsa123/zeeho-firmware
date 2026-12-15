// 功能：实现 valloc：处理相关业务逻辑；调用 FUN_41dc4000、FUN_41dc7248，操作全局量 DAT_41e61758，根据条件分支处理，返回处理结果。
// 名称：valloc
// 地址：0x41dc7900
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * valloc(size_t __size)

{
  void *pvVar1;

  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  pvVar1 = (void *)FUN_41dc7248(_dl_starting_up,__size);
  return pvVar1;
}
