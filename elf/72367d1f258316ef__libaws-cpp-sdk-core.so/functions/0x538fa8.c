// 功能：写 TLS 密钥日志 CLIENT_RANDOM 行：格式化客户端随机数与主密钥并输出到 keylog 缓冲/回调；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00538fa8
// 地址：0x538fa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00538fa8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_48 [32];
  char local_28 [16];
  int local_18;
  undefined1 local_12;
  undefined1 local_11;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:145"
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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:146"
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
    builtin_strncpy(local_28,"CLIENT_RANDOM ",0xf);
    local_11 = 0xe;
    local_12 = 0xaf;
    iVar5 = FUN_00481f94(auStack_48,0xaf);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_00483862(auStack_48,local_28,local_11);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = FUN_00538898(auStack_48,param_1 + 0x4f6,0x20);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          iVar5 = FUN_00484bca(auStack_48,0x20);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_00538898(auStack_48,param_1 + 0xe8,0x30);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              local_18 = FUN_00482df8(auStack_48,local_12);
              if (local_18 == 0) {
                puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
                *puVar2 =
                "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_key_log.c:171"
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
                          (*(undefined4 *)(*(int *)(param_1 + 4) + 0xcc),param_1,local_18,local_12);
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
    FUN_0048213e(auStack_48);
  }
  return uVar6;
}
