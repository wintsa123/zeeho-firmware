// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、EVP_MD_CTX_copy_ex，使用字符串 "ssl/statem/statem_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a714
// 地址：0x4a714
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a714(int param_1)

{
  int iVar1;

  if (*(EVP_MD_CTX **)(param_1 + 0x5f0) == (EVP_MD_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x269,0x44,"ssl/statem/statem_lib.c",0x939);
    return 0;
  }
  iVar1 = EVP_MD_CTX_copy_ex(*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8),
                             *(EVP_MD_CTX **)(param_1 + 0x5f0));
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x50,0x269,0x44,"ssl/statem/statem_lib.c",0x940);
    return 0;
  }
  return 1;
}
