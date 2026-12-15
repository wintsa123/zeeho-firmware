// 功能：s2n 密钥日志 TLS 1.2 秘密；入参 param_1、param_2、param_3，主要调用 builtin_strncpy、FUN_00481f94、FUN_00483862、FUN_00538898，并写入 p1+0x4f6 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00538a98
// 地址：0x538a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00538a98(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_f0 [32];
  char local_d0 [20];
  char local_bc [28];
  char local_a0 [28];
  char local_84 [36];
  char local_60 [36];
  char local_3c [32];
  int local_1c;
  char local_16;
  char local_15;
  char *local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:73"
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
    uVar6 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:74"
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
    uVar6 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:75"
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
    uVar6 = 0xffffffff;
  }
  else if (*(int *)(*(int *)(param_1 + 4) + 200) == 0) {
    uVar6 = 0;
  }
  else {
    builtin_strncpy(local_3c,"CLIENT_EARLY_TRAFFIC_SECRET ",0x1d);
    builtin_strncpy(local_60,"CLIENT_HANDSHAKE_TRAFFIC_SECRET ",0x21);
    builtin_strncpy(local_84,"SERVER_HANDSHAKE_TRAFFIC_SECRET ",0x21);
    builtin_strncpy(local_a0,"CLIENT_TRAFFIC_SECRET_0 ",0x19);
    builtin_strncpy(local_bc,"SERVER_TRAFFIC_SECRET_0 ",0x19);
    builtin_strncpy(local_d0,"EXPORTER_SECRET ",0x11);
    switch(param_3) {
    case 0:
      local_14 = local_3c;
      local_15 = '\x1c';
      break;
    case 1:
      local_14 = local_60;
      local_15 = ' ';
      break;
    case 2:
      local_14 = local_84;
      local_15 = ' ';
      break;
    case 3:
      local_14 = local_a0;
      local_15 = '\x18';
      break;
    case 4:
      local_14 = local_bc;
      local_15 = '\x18';
      break;
    case 5:
      local_14 = local_d0;
      local_15 = '\x10';
      break;
    default:
      return 0;
    }
    local_16 = local_15 + (char)param_2[1] * '\x02' + 'A';
    iVar5 = FUN_00481f94(auStack_f0,local_16);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_00483862(auStack_f0,local_14,local_15);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_00538898(auStack_f0,param_1 + 0x4f6,0x20);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar5 = FUN_00484bca(auStack_f0,0x20);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_00538898(auStack_f0,*param_2,param_2[1]);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              local_1c = FUN_00482df8(auStack_f0,local_16);
              if (local_1c == 0) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:136"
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
                uVar6 = 0xffffffff;
              }
              else {
                (**(code **)(*(int *)(param_1 + 4) + 200))
                          (*(undefined4 *)(*(int *)(param_1 + 4) + 0xcc),param_1,local_1c,local_16);
                uVar6 = 0;
              }
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
    FUN_0048213e(auStack_f0);
  }
  return uVar6;
}
