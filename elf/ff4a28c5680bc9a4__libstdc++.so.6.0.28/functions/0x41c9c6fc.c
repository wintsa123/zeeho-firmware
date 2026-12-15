// 功能：实现 __cxa_current_exception_type：处理相关业务逻辑；调用 __cxa_get_globals，根据条件分支处理，返回处理结果。
// 名称：__cxa_current_exception_type
// 地址：0x41c9c6fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_current_exception_type(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__cxa_get_globals();
  piVar1 = (int *)*piVar1;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x27) == '\x01') {
      piVar1 = (int *)(*piVar1 + -0x78);
    }
    iVar2 = *piVar1;
  }
  return iVar2;
}
