// 功能：固定失败的占位/错误桩函数：不执行实际操作，直接通过错误返回路径报告失败。
// 名称：FUN_004fb9fc
// 地址：0x4fb9fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fb9fc(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
  *puVar1 =
  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:767"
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
  *puVar1 = 0x1c00002c;
  s2n_calculate_stacktrace();
  return 0xffffffff;
}
