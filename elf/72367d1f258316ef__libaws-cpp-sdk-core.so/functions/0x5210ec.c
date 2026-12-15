// 功能：s2n 扩展客户端支持的版本列表 process；入参 param_1、param_2、param_3、param_4，主要调用 FUN_00490540、FUN_004fbab4、FUN_00484ba0、FUN_004831bc，并写入 p1+0xab、p2+0x10 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005210ec
// 地址：0x5210ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005210ec(int param_1,int param_2,byte *param_3,byte *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  char local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  ushort local_1c;
  byte local_19;
  int local_18;
  byte local_12;
  byte local_11;

  local_19 = *(byte *)(param_1 + 0xab);
  local_1d = DAT_00692830;
  uVar2 = FUN_00490540(param_1,&local_1d);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    local_1e = 0;
    iVar3 = FUN_00484ba0(param_2,&local_1e);
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
    else if ((uint)local_1e == *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) {
      if ((local_1e & 1) == 0) {
        local_11 = DAT_00692830;
        local_12 = DAT_00692830;
        for (local_18 = 0; local_18 < (int)(uint)local_1e; local_18 = local_18 + 2) {
          iVar3 = FUN_004831bc(param_2,&local_20,2);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          if ((local_20 == '\x03') && (local_1f < 5)) {
            local_1c = local_1f + 0x1e;
            if (local_11 < local_1c) {
              local_11 = (byte)local_1c;
            }
            if (((local_1c <= local_19) && (local_1d <= local_1c)) && (local_12 < local_1c)) {
              local_12 = (byte)local_1c;
            }
          }
        }
        *param_3 = local_11;
        *param_4 = local_12;
        uVar2 = 0;
      }
      else {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_versions.c:87"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x14000002;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
    }
    else {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_supported_versions.c:86"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x14000002;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
