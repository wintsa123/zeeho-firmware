// 功能：内部函数：中止执行流程或报告断言失败；调用 getpid、kill、abort。
// 名称：FUN_0000961c
// 地址：0x961c
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000961c(void)

{
  __pid_t __pid;

  __pid = getpid();
  kill(__pid,0xf);
                    /* WARNING: Subroutine does not return */
  abort();
}
