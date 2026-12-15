// 功能：新建 OpenSSL 默认 SHA256 HMAC 实现，复制密钥并绑定 EVP 摘要上下文；入参 param_1、param_2，主要调用 aws_mem_acquire、FUN_00547bac、aws_mem_release、EVP_sha256，返回状态码（0 成功、-1 失败等）。
// 名称：aws_sha256_hmac_default_new
// 地址：0x547c10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_sha256_hmac_default_new(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  EVP_MD *pEVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("secret->ptr",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/opensslcrypto_hmac.c"
                     ,0x33);
  }
  puVar1 = (undefined4 *)aws_mem_acquire(param_1,0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = &PTR_s_SHA256_HMAC_006878a4;
    puVar1[2] = 0x20;
    iVar2 = (*(code *)*g_aws_openssl_hmac_ctx_table)();
    if (iVar2 == 0) {
      FUN_00547bac(1);
      aws_mem_release(param_1,puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      (*(code *)g_aws_openssl_hmac_ctx_table[2])(iVar2);
      puVar1[4] = iVar2;
      *(undefined1 *)(puVar1 + 3) = 1;
      pcVar4 = (code *)g_aws_openssl_hmac_ctx_table[4];
      uVar5 = param_2[1];
      uVar6 = *param_2;
      pEVar3 = EVP_sha256();
      iVar2 = (*pcVar4)(iVar2,uVar5,uVar6,pEVar3,0);
      if (iVar2 == 0) {
        FUN_00547bc6(puVar1);
        FUN_00547bac(0x22);
        puVar1 = (undefined4 *)0x0;
      }
    }
  }
  return puVar1;
}
