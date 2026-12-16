// 功能：当连接协议版本达到 TLS1.3 时解析服务端 supported_versions，低版本直接忽略
// 名称：FUN_00490428
// 地址：0x490428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00490428(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;

  uVar1 = FUN_004a4ae4(param_1);
  if (uVar1 < 0x22) {
    uVar6 = 0;
  }
  else {
    iVar2 = FUN_0048fffc(param_1,param_2);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar3 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_server_supported_versions.c:100"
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
      *puVar3 = 0x14000002;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}
