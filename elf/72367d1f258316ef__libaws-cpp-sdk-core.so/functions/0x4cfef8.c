// 功能：TLS 会话恢复：客户端按协议版本反序列化会话恢复状态；主要调用 FUN_00484ba0、FUN_004cfbc0、FUN_004cfcfc；失败返回 -1，成功返回 0。
// 名称：FUN_004cfef8
// 地址：0x4cfef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cfef8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  char local_11 [5];

  local_11[0] = '\0';
  iVar1 = FUN_00484ba0(param_2,local_11);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (local_11[0] == '\0') {
    iVar1 = FUN_004cfbc0(param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  else {
    if (local_11[0] != '\x01') {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:439"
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
      *puVar2 = 0x1c00001c;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
    iVar1 = FUN_004cfcfc(param_1,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
