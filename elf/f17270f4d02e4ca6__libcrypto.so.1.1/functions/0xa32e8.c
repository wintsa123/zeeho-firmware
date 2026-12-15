// 功能：实现 OPENSSL_die：中止执行流程或报告断言失败；调用 FUN_000a32b4、abort，使用字符串 "%s:%d: OpenSSL internal error: %s "。
// 名称：OPENSSL_die
// 地址：0xa32e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_die(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000a32b4("%s:%d: OpenSSL internal error: %s\n",param_2,param_3,param_1,param_4);
                    /* WARNING: Subroutine does not return */
  abort();
}
