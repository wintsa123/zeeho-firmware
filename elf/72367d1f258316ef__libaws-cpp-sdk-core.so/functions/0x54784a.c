// 功能：释放 ECC 密钥对实现私有数据：归还公钥/私钥缓冲并释放对象；入参 param_1，返回无返回值。
// 名称：FUN_0054784a
// 地址：0x54784a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054784a(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      (**(code **)(g_aws_openssl_evp_md_ctx_table + 4))(param_1[4]);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
