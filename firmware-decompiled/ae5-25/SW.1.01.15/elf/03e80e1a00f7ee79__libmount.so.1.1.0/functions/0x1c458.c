// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：mnt_get_builtin_optmap
// 地址：0x1c458
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined * mnt_get_builtin_optmap(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("id","libmount/src/optmap.c",0xd0,"mnt_get_builtin_optmap");
  }
  if (param_1 == 1) {
    return &DAT_00057730;
  }
  if (param_1 == 2) {
    return &DAT_00057904;
  }
  return (undefined *)0x0;
}
