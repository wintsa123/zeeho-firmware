// 功能：先按私钥长度分配输出缓冲，再对输入摘要调用 s2n_pkey_sign 完成签名，必要时先建立 EVP 摘要上下文
// 名称：FUN_00492ff0
// 地址：0x492ff0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00492ff0(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined1 auStack_108 [240];
  undefined4 local_18;
  int local_14;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:407"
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
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:408"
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
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (*(int *)(*(int *)(param_1 + 4) + 4) == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:409"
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
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else if (param_2 == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_async_pkey.c:410"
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
    iVar6 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar6 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar7 = 0xffffffff;
  }
  else {
    local_14 = param_1 + 0x10;
    local_18 = 0;
    uVar7 = FUN_0047af74(param_2,&local_18);
    cVar2 = FUN_004fbab4(uVar7);
    if (cVar2 == '\x01') {
      iVar6 = FUN_004f789c(local_14 + 0xfc,local_18);
      if (iVar6 < 0) {
        uVar7 = 0xffffffff;
      }
      else {
        if (*(int *)(param_1 + 8) == 1) {
          iVar6 = FUN_00512104(auStack_108);
          if (iVar6 < 0) {
            unaff_r4 = 0xffffffff;
            bVar1 = false;
          }
          else {
            iVar6 = FUN_00512af8(auStack_108,local_14 + 8);
            if (iVar6 < 0) {
              unaff_r4 = 0xffffffff;
              bVar1 = false;
            }
            else {
              iVar6 = FUN_0047b1b8(param_2,*(undefined4 *)(local_14 + 0xf8),auStack_108,
                                   local_14 + 0xfc);
              if (iVar6 < 0) {
                unaff_r4 = 0xffffffff;
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
            }
          }
          FUN_00512dc4(auStack_108);
          if (!bVar1) {
            return unaff_r4;
          }
        }
        else {
          iVar6 = FUN_0047b1b8(param_2,*(undefined4 *)(local_14 + 0xf8),local_14 + 8,local_14 + 0xfc
                              );
          if (iVar6 < 0) {
            return 0xffffffff;
          }
        }
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
