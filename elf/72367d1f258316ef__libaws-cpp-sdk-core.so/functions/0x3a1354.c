// 功能：HostResolver 回调捕获清理：取出上下文指针，非空时 operator delete，并清空槽位。
// 名称：FUN_003a1354
// 地址：0x3a1354
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1354(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a1300(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}
