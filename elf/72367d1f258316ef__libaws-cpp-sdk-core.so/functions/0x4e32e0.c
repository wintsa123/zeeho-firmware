// 功能：TLS 1.3 CertificateVerify：构造并发送 TLS 1.3 CertificateVerify 消息；先检查 param_1 是否为空；主要调用 FUN_004e340c；失败返回 -1。
// 名称：FUN_004e32e0
// 地址：0x4e32e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e32e0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  if (param_1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x6a8);
    if (uVar6 == 2) {
      *(undefined4 *)(param_1 + 0x6a8) = 0;
      uVar5 = 0;
    }
    else if (((uVar6 < 3) && (uVar6 != 0)) && (uVar6 == 1)) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_certificate_verify.c:62"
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
      *puVar1 = 0xc000001;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      if (*(int *)(param_1 + 0x68) == 0) {
        iVar4 = FUN_004e340c(param_1,*(undefined4 *)(param_1 + 0x44c));
        if (iVar4 < 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar4 = FUN_004e340c(param_1,*(undefined4 *)(param_1 + 0x4d4));
        if (iVar4 < 0) {
          return 0xffffffff;
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
