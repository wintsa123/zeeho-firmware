// 功能：s2nearly data 记录字节；入参 param_1、param_2，主要调用 FUN_00536e86、CARRY4、s2n_connection_get_max_early_data_size，并写入 p1+0x6ec、p1+0x6e8 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00536ee0
// 地址：0x536ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00536ee0(int param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  uint local_14 [2];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:85"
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
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (((int)param_2 < 0) || (cVar1 = FUN_00536e86(param_1), cVar1 != '\x01')) {
    uVar7 = 0;
  }
  else if (*(int *)(param_1 + 0x6ec) == -1 && ~*(uint *)(param_1 + 0x6e8) < param_2) {
    *(undefined8 *)(param_1 + 0x6e8) = 0xff;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:93"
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
    *puVar2 = 0x18000043;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x6e8);
    *(uint *)(param_1 + 0x6e8) = param_2 + uVar6;
    *(uint *)(param_1 + 0x6ec) =
         ((int)param_2 >> 0x1f) + *(int *)(param_1 + 0x6ec) + (uint)CARRY4(param_2,uVar6);
    local_14[0] = 0;
    iVar5 = s2n_connection_get_max_early_data_size(param_1,local_14);
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      bVar8 = *(int *)(param_1 + 0x6ec) == 0;
      if (*(int *)(param_1 + 0x6ec) == 0) {
        bVar8 = *(uint *)(param_1 + 0x6e8) <= local_14[0];
      }
      if (bVar8) {
        uVar7 = 0;
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_early_data_io.c:103"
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
        *puVar2 = 0x1400004a;
        s2n_calculate_stacktrace();
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
