// 功能：EVP 摘要辅助：查询摘要上下文是否允许使用 MD5；先检查 param_2 是否为空；把结果写入输出参数 *param_2；主要调用 EVP_MD_CTX_test_flags；返回计算结果或状态码。
// 名称：FUN_0050c710
// 地址：0x50c710
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050c710(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_2 == (undefined1 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_evp.c:39"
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
    *param_2 = 0;
    iVar4 = FUN_0050dd28();
    if ((((iVar4 != 0) && (param_1 != 0)) && (*(int *)(param_1 + 4) != 0)) &&
       (iVar4 = EVP_MD_CTX_test_flags(*(EVP_MD_CTX **)(param_1 + 4),8), iVar4 != 0)) {
      *param_2 = 1;
    }
    uVar5 = 0;
  }
  return uVar5;
}
