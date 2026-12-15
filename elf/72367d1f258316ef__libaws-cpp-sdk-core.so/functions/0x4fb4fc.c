// 功能：随机数生成：随机数线程局部状态的清理回调实现；主要调用 close、FUN_004fa0fc、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004fb4fc
// 地址：0x4fb4fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fb4fc(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (DAT_00685874 == -1) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_random.c:584"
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
    *puVar1 = 0x1800000c;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = FUN_004fa0fc(&DAT_00685870);
    iVar4 = FUN_004fbab4(uVar5);
    if ((iVar4 == 0) || (iVar4 = close(DAT_00685874), -1 < iVar4)) {
      DAT_00685874 = -1;
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}
