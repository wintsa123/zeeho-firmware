// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_0002865c
// 地址：0x2865c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0002865c(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x17d,"mnt_context_mtab_writable");
  }
  FUN_00028520(param_1,1);
  return *(int *)(param_1 + 100) == 1;
}
