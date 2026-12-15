// 功能：未实现扩展的发送回调：设置错误码 0x1800002f 并返回 -1
// 名称：FUN_00488d94
// 地址：0x488d94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00488d94(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
  *puVar1 =
  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_extension_type.c:203"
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
  *puVar1 = 0x1800002f;
  s2n_calculate_stacktrace();
  return 0xffffffff;
}
