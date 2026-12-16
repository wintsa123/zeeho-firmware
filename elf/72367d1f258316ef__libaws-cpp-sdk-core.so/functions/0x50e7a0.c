// 功能：哈希抽象层：返回指定哈希算法的块长度；先检查 param_2 是否为空；把结果写入输出参数 *param_2；失败返回 -1。
// 名称：FUN_0050e7a0
// 地址：0x50e7a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050e7a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:92"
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
    *puVar1 = 0x18000041;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    switch(param_1) {
    case 0:
      *param_2 = 0x40;
      param_2[1] = 0;
      break;
    case 1:
      *param_2 = 0x40;
      param_2[1] = 0;
      break;
    case 2:
      *param_2 = 0x40;
      param_2[1] = 0;
      break;
    case 3:
      *param_2 = 0x40;
      param_2[1] = 0;
      break;
    case 4:
      *param_2 = 0x40;
      param_2[1] = 0;
      break;
    case 5:
      *param_2 = 0x80;
      param_2[1] = 0;
      break;
    case 6:
      *param_2 = 0x80;
      param_2[1] = 0;
      break;
    case 7:
      *param_2 = 0x40;
      param_2[1] = 0;
      break;
    default:
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:104"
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
      *puVar1 = 0x18000015;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    uVar5 = 0;
  }
  return uVar5;
}
