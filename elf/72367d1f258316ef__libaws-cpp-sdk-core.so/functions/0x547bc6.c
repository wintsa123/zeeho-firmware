// 功能：释放 OpenSSL 摘要上下文与对象：清零并归还分配器内存；入参 param_1，返回无返回值。
// 名称：FUN_00547bc6
// 地址：0x547bc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00547bc6(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)(g_aws_openssl_hmac_ctx_table + 4))(param_1[4]);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
