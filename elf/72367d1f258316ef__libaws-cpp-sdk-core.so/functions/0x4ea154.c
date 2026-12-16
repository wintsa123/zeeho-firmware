// 功能：TLS 1.3 密钥与导出器：按密钥阶段更新 TLS 1.3 秘密状态；先检查 param_1 是否为空；主要调用 FUN_004a4ae4、FUN_004acf80、FUN_004e6d64、FUN_004fbab4；失败返回 -1。
// 名称：FUN_004ea154
// 地址：0x4ea154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ea154(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:642"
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
  else {
    uVar6 = FUN_004a4ae4(param_1);
    if (uVar6 < 0x22) {
      uVar7 = 0;
    }
    else if (*(int *)(param_1 + 0xb4) == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:648"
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
    else if (**(int **)(param_1 + 0xb4) == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_secrets.c:649"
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
    else {
      local_14 = FUN_004acf80(param_1);
      switch(local_14) {
      case 0:
        if ((*(int *)(param_1 + 0xc7c) == 1) || (*(int *)(param_1 + 0xc7c) == 3)) {
          uVar7 = FUN_004e6d64(param_1);
          cVar1 = FUN_004fbab4(uVar7);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
          uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_24 = param_1 + 0xe8;
          uStack_20 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
          uVar7 = FUN_004e97f8(param_1,1,1,&local_24);
          cVar1 = FUN_004fbab4(uVar7);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
        }
        break;
      case 1:
        uVar7 = FUN_004e6d64(param_1);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_34 = param_1 + 0x118;
        uStack_30 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
        uVar7 = FUN_004e97f8(param_1,2,1,&local_34);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_44 = param_1 + 0x148;
        uStack_40 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
        uVar7 = FUN_004e97f8(param_1,2,0,&local_44);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        break;
      default:
        break;
      case 0xd:
        uVar7 = FUN_004e6d64(param_1);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uVar7 = FUN_004e8da4(param_1);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        break;
      case 0xf:
        uVar7 = FUN_004e6d64(param_1);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_54 = param_1 + 0x178;
        uStack_50 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
        uVar7 = FUN_004e97f8(param_1,3,1,&local_54);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_64 = param_1 + 0x1a8;
        uStack_60 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
        uVar7 = FUN_004e97f8(param_1,3,0,&local_64);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
        uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_74 = param_1 + 0x208;
        uStack_70 = FUN_004e6c04(*(undefined4 *)(**(int **)(param_1 + 0xb4) + 0x2c));
        uVar7 = FUN_004e902c(param_1,&local_74);
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      uVar7 = 0;
    }
  }
  return uVar7;
}
