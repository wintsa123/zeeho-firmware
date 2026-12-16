// 功能：调用 strlen 计算字符串长度。
// 名称：EVP_PKEY_CTX_str2ctrl
// 地址：0x110ea0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_str2ctrl(int *param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_3);
                    /* WARNING: Could not recover jumptable at 0x00110ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 100))(param_1,param_2,sVar1,param_3);
  return;
}
