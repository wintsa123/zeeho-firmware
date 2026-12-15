// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00028520，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。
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
