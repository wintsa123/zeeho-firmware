// 功能：把 s2n_connection 对象整体清零，设置默认 mode、最大版本与初始状态
// 名称：FUN_0049c51e
// 地址：0x49c51e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0049c538) */

undefined4 FUN_0049c51e(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (void *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_connection.c:122"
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
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    memset(param_1,0,0xcc8);
    *(undefined4 *)((int)param_1 + 0x68) = param_2;
    *(undefined2 *)((int)param_1 + 0x6b8) = 0x1f97;
    *(undefined4 *)((int)param_1 + 0x6a4) = 0x14;
    s2n_connection_set_config(param_1,param_3);
    uVar5 = 0;
  }
  return uVar5;
}
