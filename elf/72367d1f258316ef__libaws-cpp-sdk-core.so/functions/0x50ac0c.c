// 功能：ECC 椭圆曲线运算：从字节块解析 ECC 曲线和公钥点；主要调用 FUN_0050ace8、FUN_0050a51c；返回计算结果或状态码。
// 名称：FUN_0050ac0c
// 地址：0x50ac0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050ac0c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;

  iVar1 = FUN_0050ace8(param_1,param_2 + 0x10,param_3);
  if (iVar1 == 0) {
    uVar5 = FUN_0050a51c(param_2,param_3);
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_ecc_evp.c:526"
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
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x14000022;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
