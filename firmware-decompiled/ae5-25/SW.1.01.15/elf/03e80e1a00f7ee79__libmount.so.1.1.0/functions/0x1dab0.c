// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：mnt_table_with_comments
// 地址：0x1dab0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_with_comments(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tb","libmount/src/tab.c",0x10e,"mnt_table_with_comments");
  }
  return *(undefined4 *)(param_1 + 0xc);
}
