// 功能：s2n 验证 CBC；入参 param_1、param_2、param_3，主要调用 FUN_00514ee0、FUN_00515e98、FUN_00516166、FUN_004fbfd8，并写入 p1+0xac 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005277b8
// 地址：0x5277b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_005277b8(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 auStack_78 [66];
  byte local_36;
  byte local_35;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  byte local_21;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_36 = 0;
  iVar1 = FUN_00514ee0(*param_2,&local_36);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else if ((uint)local_36 < (uint)param_3[1]) {
    local_20 = param_3[1] - (uint)local_36;
    local_21 = *(byte *)(param_3[1] + -1 + *param_3);
    local_28 = local_20 - (uint)local_21;
    if (local_28 < 1) {
      local_28 = 1;
    }
    local_28 = local_28 + -1;
    iVar1 = FUN_00515e98(param_2,*param_3,local_28);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      local_2c = param_2[2];
      if (local_36 < 0x41) {
        iVar1 = FUN_00516166(param_2,auStack_78,local_36);
        if (iVar1 < 0) {
          iVar1 = -1;
        }
        else {
          uVar5 = FUN_004fbfd8(local_28 + *param_3,auStack_78,local_36);
          local_14 = (uVar5 ^ 1) & 0xff;
          iVar1 = FUN_0051626a(param_2);
          if (iVar1 < 0) {
            iVar1 = -1;
          }
          else {
            iVar1 = FUN_00515e98(param_2,*param_3,local_2c);
            if (iVar1 < 0) {
              iVar1 = -1;
            }
            else {
              iVar1 = FUN_00515e98(param_2,*param_3 + local_28 + (uint)local_36,
                                   ((param_3[1] - local_28) - (uint)local_36) + -1);
              if (iVar1 < 0) {
                iVar1 = -1;
              }
              else if (*(char *)(param_1 + 0xac) == '\x1e') {
                iVar1 = -local_14;
              }
              else {
                iVar1 = local_20;
                if (0xff < local_20) {
                  iVar1 = 0x100;
                }
                local_30 = iVar1 - 1;
                if (local_30 < local_21) {
                  puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                  *puVar2 =
                  "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cbc.c:88"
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
                  *puVar2 = 0x1800000a;
                  s2n_calculate_stacktrace();
                  iVar1 = -1;
                }
                else {
                  local_34 = local_30 - local_21;
                  local_18 = 0;
                  for (local_1c = (param_3[1] - local_30) - 1;
                      (local_18 < local_30 && (local_1c < (uint)param_3[1]));
                      local_1c = local_1c + 1) {
                    if (local_18 < local_34) {
                      local_35 = 0;
                    }
                    else {
                      local_35 = 0xff;
                    }
                    local_14 = local_14 | local_35 & (local_21 ^ *(byte *)(local_1c + *param_3));
                    local_18 = local_18 + 1;
                  }
                  if (local_14 == 0) {
                    iVar1 = 0;
                  }
                  else {
                    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                    *puVar2 =
                    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cbc.c:96"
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
                    *puVar2 = 0x1400001c;
                    s2n_calculate_stacktrace();
                    iVar1 = -1;
                  }
                }
              }
            }
          }
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cbc.c:68"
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
        *puVar2 = 0x1800000a;
        s2n_calculate_stacktrace();
        iVar1 = -1;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_cbc.c:53"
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
    *puVar2 = 0x1800000a;
    s2n_calculate_stacktrace();
    iVar1 = -1;
  }
  return iVar1;
}
