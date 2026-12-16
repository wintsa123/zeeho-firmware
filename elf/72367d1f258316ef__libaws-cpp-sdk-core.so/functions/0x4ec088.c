// 功能：X.509 证书验证器：从 CA 文件加载信任锚到验证器；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 X509_STORE_new、X509_STORE_load_locations；失败返回 -1。
// 名称：FUN_004ec088
// 地址：0x4ec088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ec088(int *param_1,char *param_2,char *param_3)

{
  X509_STORE *pXVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (*param_1 == 0) {
    pXVar1 = X509_STORE_new();
    *param_1 = (int)pXVar1;
    if (*param_1 == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:121"
      ;
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      if (pcVar4 == (char *)0x0) {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = (char *)(*piVar3 + 0x15);
      }
      else {
        piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
        pcVar4 = pcVar4 + 1;
      }
      iVar5 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar5 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
  }
  iVar5 = X509_STORE_load_locations((X509_STORE *)*param_1,param_2,param_3);
  if (iVar5 == 0) {
    FUN_004ec224(param_1);
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:127"
    ;
    piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
    if (pcVar4 == (char *)0x0) {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = (char *)(*piVar3 + 0x15);
    }
    else {
      piVar3 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar4 = strrchr((char *)(*piVar3 + 0x15),0x2f);
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar5 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000036;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
