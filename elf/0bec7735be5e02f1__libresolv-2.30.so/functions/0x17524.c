// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "len <= *buflen"。
// 名称：FUN_00017524
// 地址：0x17524
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00017524(void)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail("len <= *buflen","ns_print.c",0x2dd,"addlen");
}
