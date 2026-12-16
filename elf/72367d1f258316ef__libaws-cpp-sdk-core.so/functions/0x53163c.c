// 功能：s2nClientHello 获取遗留记录版本；入参 param_1、param_2、param_3，主要调用 FUN_00481d3c、FUN_004836e0、FUN_00484c16、FUN_00482df8，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053163c
// 地址：0x53163c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053163c(short param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 local_48;
  short local_46;
  undefined4 local_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;
  int iStack_28;
  int local_14;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:981"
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
  else if (param_3 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:982"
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
    *param_3 = 0;
    param_3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_44 = 0;
    local_34 = 0;
    local_2c = 0;
    iStack_30 = iStack_40;
    iStack_28 = iStack_40;
    iVar4 = FUN_00481d3c(&local_44,param_2);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar4 = FUN_004836e0(&local_44,*(undefined4 *)(param_2 + 4));
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        do {
          if (iStack_30 == local_34) {
            return 0;
          }
          local_46 = 0;
          iVar4 = FUN_00484c16(&local_44,&local_46);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          local_48 = 0;
          iVar4 = FUN_00484c16(&local_44,&local_48);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          local_14 = FUN_00482df8(&local_44,local_48);
          if (local_14 == 0) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:998"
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
            return 0xffffffff;
          }
        } while (param_1 != local_46);
        iVar4 = FUN_004f3c00(param_3,local_14,local_48);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = 0;
        }
      }
    }
  }
  return uVar5;
}
