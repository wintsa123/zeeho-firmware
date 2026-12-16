// 功能：TLS 伪随机函数与密钥派生：计算客户端 Finished 校验数据；先检查 param_1 是否为空；主要调用 builtin_strncpy、FUN_004bcda6、FUN_004ac220、FUN_004fbab4；失败返回 -1。
// 名称：FUN_004bd0d4
// 地址：0x4bd0d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bd0d4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char local_90 [64];
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_3c;
  undefined1 *local_30;
  undefined4 local_2c;
  int local_20 [5];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:844"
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
  else if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:845"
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
  else if (*(int *)(param_1 + 0x62c) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:846"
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
    builtin_strncpy(local_90,"client finished",0x10);
    uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_a0 = 0;
    uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b0 = (char *)0x0;
    if (*(char *)(param_1 + 0xac) == '\x1e') {
      uVar6 = FUN_004bcda6(param_1);
    }
    else {
      local_a0 = param_1 + 0x668;
      uStack_9c = 0xc;
      uVar6 = FUN_004ac220(param_1,0xc);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        local_b0 = local_90;
        uStack_ac = 0xf;
        local_20[0] = param_1 + 0xe8;
        local_20[1] = 0x30;
        if (*(char *)(param_1 + 0xac) == '!') {
          iVar5 = *(int *)(**(int **)(param_1 + 0xb4) + 0x2c);
          if (iVar5 == 4) {
            iVar5 = FUN_00512af8(*(int *)(param_1 + 0x62c) + 0x6c0,*(int *)(param_1 + 0x62c) + 0x2d0
                                );
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            iVar5 = FUN_00512938(*(int *)(param_1 + 0x62c) + 0x6c0,local_90 + 0x10,0x20);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            local_3c = 0x20;
          }
          else {
            if (iVar5 != 5) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:880"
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
              *puVar2 = 0x18000016;
              s2n_calculate_stacktrace();
              return 0xffffffff;
            }
            iVar5 = FUN_00512af8(*(int *)(param_1 + 0x62c) + 0x6c0,*(int *)(param_1 + 0x62c) + 0x3c0
                                );
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            iVar5 = FUN_00512938(*(int *)(param_1 + 0x62c) + 0x6c0,local_90 + 0x10,0x30);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            local_3c = 0x30;
          }
          local_40 = local_90 + 0x10;
          uVar6 = FUN_004bb568(param_1,local_20,&local_b0,&local_40,0,0,&local_a0);
        }
        else {
          iVar5 = FUN_00512af8(*(int *)(param_1 + 0x62c) + 0x6c0,*(undefined4 *)(param_1 + 0x62c));
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            iVar5 = FUN_00512938(*(int *)(param_1 + 0x62c) + 0x6c0,auStack_50,0x10);
            if (iVar5 < 0) {
              uVar6 = 0xffffffff;
            }
            else {
              local_30 = auStack_50;
              local_2c = 0x10;
              iVar5 = FUN_00512af8(*(int *)(param_1 + 0x62c) + 0x6c0,
                                   *(int *)(param_1 + 0x62c) + 0xf0);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_00512938(*(int *)(param_1 + 0x62c) + 0x6c0,local_90 + 0x10,0x14);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  local_40 = local_90 + 0x10;
                  local_3c = 0x14;
                  uVar6 = FUN_004bb568(param_1,local_20,&local_b0,&local_30,&local_40,0,&local_a0);
                }
              }
            }
          }
        }
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
