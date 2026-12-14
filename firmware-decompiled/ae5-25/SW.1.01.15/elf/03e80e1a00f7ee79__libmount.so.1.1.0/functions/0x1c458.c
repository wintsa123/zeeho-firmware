// 功能：实现 mnt_get_builtin_optmap：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "id"，并访问全局量 DAT_00057730，根据条件分支处理。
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
