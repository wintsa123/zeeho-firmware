// 功能：确定性随机位生成器（DRBG）：擦除并释放 DRBG 内部加密上下文；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 EVP_CIPHER_CTX_reset、EVP_CIPHER_CTX_free；失败返回 -1。
// 名称：FUN_00506b8c
// 地址：0x506b8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00506b8c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:228"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    if (param_1[2] != 0) {
      iVar4 = EVP_CIPHER_CTX_reset(param_1[2]);
      if (iVar4 != 1) {
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar1 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_drbg.c:231"
        ;
        piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
        if (pcVar3 == (char *)0x0) {
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = (char *)(*piVar2 + 0x15);
        }
        else {
          piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
          pcVar3 = pcVar3 + 1;
        }
        iVar4 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar4 + 4) = pcVar3;
        puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar1 = 0x18000025;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)param_1[2]);
      param_1[2] = 0;
    }
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *param_1 = 0;
    param_1[1] = uVar5;
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[4] = 0;
    param_1[5] = uVar5;
    param_1[6] = 0;
    param_1[7] = uVar5;
    param_1[8] = 0;
    param_1[9] = uVar5;
    uVar5 = 0;
  }
  return uVar5;
}
