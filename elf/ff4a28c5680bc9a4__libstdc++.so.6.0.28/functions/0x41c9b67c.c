// 功能：实现 __cxa_allocate_exception：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN_41c9b5ac、std::terminate、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cxa_allocate_exception
// 地址：0x41c9b67c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_allocate_exception(int param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1 + 0x80U);
  if ((pvVar1 == (void *)0x0) &&
     (pvVar1 = (void *)FUN_41c9b5ac(param_1 + 0x80U), pvVar1 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  pvVar1 = memset(pvVar1,0,0x80);
  return (int)pvVar1 + 0x80;
}
