// 功能：安装自定义内存回调：仅在 DAT_006928cd 尚未置位时调用 FUN_004f728c 注册分配/释放/重分配/清零四个回调，成功后返回 0，已初始化或注册失败返回 -1。
// 名称：s2n_mem_set_callbacks
// 地址：0x4f7198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s2n_mem_set_callbacks(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (DAT_006928cd == '\0') {
    uVar6 = FUN_004f728c(param_1,param_2,param_3,param_4);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:137"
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
    *puVar2 = 0x1800000b;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
