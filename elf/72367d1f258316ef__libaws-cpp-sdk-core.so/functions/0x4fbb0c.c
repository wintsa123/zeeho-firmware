// 功能：IPv6 地址格式化：按 RFC 5952 把 IPv6 地址格式化为压缩文本；主要调用 CONCAT11；通过循环遍历或分批处理数据；返回计算结果或状态码。
// 名称：FUN_004fbb0c
// 地址：0x4fbb0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fbb0c(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  byte local_48 [4];
  ushort local_44 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;

  local_34 = param_2;
  local_14 = (char *)*param_3;
  if (param_1 == 2) {
    if ((uint)param_3[1] < 0x10) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_rfc5952.c:34"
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
      *puVar1 = 0x18000024;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
        if (99 < *(byte *)(local_18 + param_2)) {
          *local_14 = s_0123456789_006858b8[*(byte *)(local_18 + param_2) / 100];
          local_14 = local_14 + 1;
        }
        if (9 < *(byte *)(local_18 + param_2)) {
          *local_14 = s_0123456789_006858b8[((uint)*(byte *)(local_18 + param_2) % 100) / 10];
          local_14 = local_14 + 1;
        }
        pcVar3 = local_14 + 1;
        *local_14 = s_0123456789_006858b8[(uint)*(byte *)(local_18 + param_2) % 10];
        local_14 = local_14 + 2;
        *pcVar3 = '.';
      }
      local_14[-1] = '\0';
      uVar5 = 0;
    }
  }
  else if (param_1 == 10) {
    if ((uint)param_3[1] < 0x28) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar1 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_rfc5952.c:53"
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
      *puVar1 = 0x18000024;
      s2n_calculate_stacktrace();
      uVar5 = 0xffffffff;
    }
    else {
      local_44[0] = 0;
      local_44[1] = 0;
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c = 0;
      local_20 = 0;
      local_24 = 0;
      for (local_28 = 0; local_28 < 8; local_28 = local_28 + 1) {
        local_44[local_28] =
             CONCAT11(*(undefined1 *)(param_2 + local_28 * 2),
                      *(undefined1 *)(local_28 * 2 + 1 + param_2));
        if (local_44[local_28] == 0) {
          local_24 = local_24 + 1;
        }
        else {
          local_24 = 0;
        }
        if (local_20 < local_24) {
          local_20 = local_24;
          local_1c = (local_28 - local_24) + 1;
        }
      }
      for (local_2c = 0; local_2c < 8; local_2c = local_2c + 1) {
        if ((local_2c == local_1c) && (1 < local_20)) {
          if (local_2c == 0) {
            *local_14 = ':';
            local_14 = local_14 + 1;
          }
          if (local_20 == 8) {
            *local_14 = ':';
            local_14 = local_14 + 1;
          }
          local_2c = local_20 + -1 + local_2c;
        }
        else {
          local_48[0] = (byte)(local_44[local_2c] >> 0xc);
          local_48[1] = (byte)(local_44[local_2c] >> 8) & 0xf;
          local_48[2] = (byte)((int)(uint)local_44[local_2c] >> 4) & 0xf;
          local_48[3] = (byte)local_44[local_2c] & 0xf;
          for (local_30 = 0; (local_30 < 3 && (local_48[local_30] == 0)); local_30 = local_30 + 1) {
          }
          for (; pcVar3 = local_14, local_30 < 4; local_30 = local_30 + 1) {
            local_14 = local_14 + 1;
            *pcVar3 = (&DAT_006858c4)[local_48[local_30]];
          }
        }
        pcVar3 = local_14;
        local_14 = local_14 + 1;
        *pcVar3 = ':';
      }
      local_14[-1] = '\0';
      uVar5 = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_rfc5952.c:129"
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
    *puVar1 = 0x1c000029;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
