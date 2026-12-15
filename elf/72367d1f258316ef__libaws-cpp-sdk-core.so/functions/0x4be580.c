// 功能：TLS 伪随机函数与密钥派生：从主密钥派生客户端和服务端记录保护密钥；先检查 param_1、param_2 是否为空；主要调用 builtin_strncpy、FUN_004f3c00、FUN_004b9394、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_004be580
// 地址：0x4be580
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004be580(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char local_60 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1000"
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
  else if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_prf.c:1001"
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
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 0;
    iVar5 = FUN_004f3c00(&local_20,param_1 + 0x4f6,0x20);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      iVar5 = FUN_004f3c00(&local_30,param_1 + 0x516,0x20);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40 = 0;
        iVar5 = FUN_004f3c00(&local_40,param_1 + 0xe8,0x30);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_50 = 0;
          builtin_strncpy(local_60,"key expansion",0xe);
          iVar5 = FUN_004f3c00(&local_50,local_60,0xd);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_004b9394(param_2,param_1);
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_70 = 0;
              iVar5 = FUN_004f3c00(&local_70,param_2,0xa0);
              if (iVar5 < 0) {
                uVar6 = 0xffffffff;
              }
              else {
                iVar5 = FUN_004bb568(param_1,&local_40,&local_50,&local_30,&local_20,0,&local_70);
                if (iVar5 < 0) {
                  uVar6 = 0xffffffff;
                }
                else {
                  uVar6 = 0;
                }
              }
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar6;
}
