// 功能：实现 mnt_table_with_comments：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "tb"，根据条件分支处理，读写参数对象字段。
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
