// 功能：TLS 会话恢复：客户端从会话 ID 对应的缓存数据反序列化恢复状态；主要调用 FUN_00484ba0、FUN_004831bc、FUN_004cf910、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004cfbc0
// 地址：0x4cfbc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004cfbc0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte local_11 [5];

  local_11[0] = 0;
  iVar2 = FUN_00484ba0(param_2,local_11);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else if (((local_11[0] == 0) || (0x20 < local_11[0])) ||
          ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < (uint)local_11[0])) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:397"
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
    *puVar3 = 0x1c00001c;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    *(byte *)(param_1 + 0xa8) = local_11[0];
    iVar2 = FUN_004831bc(param_2,param_1 + 0x88,local_11[0]);
    if (iVar2 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = FUN_004cf910(param_1,0,param_2);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
