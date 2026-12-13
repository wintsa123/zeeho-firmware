// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_000286d4
// 地址：0x286d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000286d4(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x18d,"mnt_context_get_writable_tabpath");
  }
  FUN_00028520(param_1,1);
  if (*(int *)(param_1 + 100) == 0) {
    return *(undefined4 *)(param_1 + 0x68);
  }
  return *(undefined4 *)(param_1 + 0x60);
}
