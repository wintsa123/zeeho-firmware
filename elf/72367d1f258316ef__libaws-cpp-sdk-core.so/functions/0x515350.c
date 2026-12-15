// 功能：HMAC 计算层：生成 HMAC 异或填充块并写入输出；先检查 param_2 是否为空；把结果写入输出参数 *param_2；失败返回 -1。
// 名称：FUN_00515350
// 地址：0x515350
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00515350(undefined4 param_1,undefined2 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_2 == (undefined2 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:148"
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
      break;
    case 1:
      *param_2 = 0x40;
      break;
    case 2:
      *param_2 = 0x40;
      break;
    case 3:
      *param_2 = 0x40;
      break;
    case 4:
      *param_2 = 0x40;
      break;
    case 5:
      *param_2 = 0x80;
      break;
    case 6:
      *param_2 = 0x80;
      break;
    case 7:
      *param_2 = 0x30;
      break;
    case 8:
      *param_2 = 0x28;
      break;
    default:
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:160"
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
      *puVar1 = 0x1800001e;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    uVar5 = 0;
  }
  return uVar5;
}
