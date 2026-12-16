// 功能：X.509 证书验证器：按主机名验证证书 SAN 和 Common Name；主要调用 FUN_004ed0b0、FUN_004ed55c；返回计算结果或状态码。
// 名称：FUN_004ede30
// 地址：0x4ede30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ede30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  char local_19 [5];
  undefined *local_14;

  local_19[0] = '\0';
  uVar1 = FUN_004ed0b0(param_1,param_2,local_19);
  if ((local_19[0] == '\0') && (uVar1 = FUN_004ed55c(param_1,param_2,local_19), local_19[0] == '\0')
     ) {
    local_14 = &DAT_00604444;
    local_19[1] = '\0';
    local_19[2] = '\0';
    local_19[3] = '\0';
    local_19[4] = '\0';
    iVar2 = (**(code **)(param_1 + 0xb90))(&DAT_00604444,0,*(undefined4 *)(param_1 + 0xb94));
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:382"
      ;
      piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
      if (pcVar5 == (char *)0x0) {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = (char *)(*piVar4 + 0x15);
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar5 = strrchr((char *)(*piVar4 + 0x15),0x2f);
        pcVar5 = pcVar5 + 1;
      }
      iVar2 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar2 + 4) = pcVar5;
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar3 = 0x1400002c;
      s2n_calculate_stacktrace();
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
