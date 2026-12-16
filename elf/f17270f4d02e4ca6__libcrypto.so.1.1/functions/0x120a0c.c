// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、strcasecmp、OPENSSL_sk_value，操作全局量 DAT_001de18c，根据条件分支处理。
// 名称：FUN_00120a0c
// 地址：0x120a0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00120a0c(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_1 != *param_2) {
    return;
  }
  if ((DAT_001de18c == 0) || (iVar1 = OPENSSL_sk_num(), iVar1 <= *param_1)) {
    strcasecmp((char *)param_1[2],(char *)param_2[2]);
    return;
  }
  iVar1 = OPENSSL_sk_value(DAT_001de18c);
                    /* WARNING: Could not recover jumptable at 0x00120a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 4))(param_1[2],param_2[2]);
  return;
}
