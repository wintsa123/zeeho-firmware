// 功能：TLS 序列号工具：按大端字节序递增 TLS 记录序列号；通过循环遍历或分批处理数据；失败返回 -1，成功返回 0。
// 名称：FUN_005174c4
// 地址：0x5174c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005174c4(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int local_14;

  local_14 = param_1[1];
  while( true ) {
    if (local_14 == 0) {
      return 0;
    }
    iVar4 = local_14 + -1;
    *(char *)(iVar4 + *param_1) = *(char *)(iVar4 + *param_1) + '\x01';
    if (*(char *)(iVar4 + *param_1) != '\0') break;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_sequence.c:37"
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
      *puVar1 = 0x1400002b;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    local_14 = local_14 + -1;
  }
  return 0;
}
