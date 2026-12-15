// 功能：HMAC 计算层：按 HMAC 算法返回对应 EVP_MD；先检查 param_2 是否为空；把结果写入输出参数 *param_2；主要调用 EVP_md5、EVP_sha1、EVP_sha224、EVP_sha256；失败返回 -1。
// 名称：FUN_00516a84
// 地址：0x516a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00516a84(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  EVP_MD *pEVar5;
  undefined4 uVar6;

  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:404"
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
    uVar6 = 0xffffffff;
  }
  else {
    switch(param_1) {
    case 1:
    case 7:
      pEVar5 = EVP_md5();
      *param_2 = pEVar5;
      break;
    case 2:
    case 8:
      pEVar5 = EVP_sha1();
      *param_2 = pEVar5;
      break;
    case 3:
      pEVar5 = EVP_sha224();
      *param_2 = pEVar5;
      break;
    case 4:
      pEVar5 = EVP_sha256();
      *param_2 = pEVar5;
      break;
    case 5:
      pEVar5 = EVP_sha384();
      *param_2 = pEVar5;
      break;
    case 6:
      pEVar5 = EVP_sha512();
      *param_2 = pEVar5;
      break;
    default:
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:428"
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
      *puVar1 = 0x18000019;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    uVar6 = 0;
  }
  return uVar6;
}
