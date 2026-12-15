// 功能：TLS 记录写入：计算当前密码套件下 TLS 记录头和尾部的固定开销；先检查 param_1、param_2 是否为空；把结果写入输出参数 *param_2；主要调用 FUN_00514ee0；返回计算结果或状态码。
// 名称：FUN_004c8efc
// 地址：0x4c8efc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c8efc(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  byte local_15;
  int *local_14;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:38"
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
  else if (param_2 == (ushort *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_write.c:39"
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
    local_14 = *(int **)(param_1 + 0x244);
    if (*(int *)(param_1 + 0x68) == 1) {
      local_14 = *(int **)(param_1 + 0x240);
    }
    local_15 = 0;
    iVar4 = FUN_00514ee0(*(undefined4 *)(*(int *)(*local_14 + 0x14) + 4),&local_15);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      if (*(int *)**(undefined4 **)(*local_14 + 0x14) == 1) {
        local_15 = local_15 + 1;
        if (0x1f < *(byte *)(param_1 + 0xac)) {
          local_15 = local_15 + *(char *)(**(int **)(*local_14 + 0x14) + 5);
        }
      }
      else if (*(int *)**(undefined4 **)(*local_14 + 0x14) == 2) {
        local_15 = local_15 + *(char *)(**(int **)(*local_14 + 0x14) + 6) +
                   *(char *)(**(int **)(*local_14 + 0x14) + 5);
      }
      else if ((*(int *)**(undefined4 **)(*local_14 + 0x14) == 3) &&
              (0x1f < *(byte *)(param_1 + 0xac))) {
        local_15 = local_15 + *(char *)(**(int **)(*local_14 + 0x14) + 5);
      }
      *param_2 = (ushort)local_15;
      uVar5 = 0;
    }
  }
  return uVar5;
}
