// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0002973c、s、abort，使用字符串 "%s(%d): OpenSSL internal error, assertion fai…"。
// 名称：FUN_0002977c
// 地址：0x2977c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002977c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002973c("%s(%d): OpenSSL internal error, assertion failed: %s\n",param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  abort();
}
