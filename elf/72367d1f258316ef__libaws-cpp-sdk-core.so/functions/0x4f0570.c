// 功能：X.509 证书验证器：执行证书链验证并输出叶证书状态信息；先检查 param_2 是否为空；把结果写入输出参数 *param_6；主要调用 FUN_00535f58、FUN_004fbab4、FUN_004ef020、FUN_004ef93c；失败返回 -1。
// 名称：FUN_004f0570
// 地址：0x4f0570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004f0570(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_234 [500];
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  if (param_2 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:757"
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
  else if (*(int *)(param_2 + 4) == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:758"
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
    if (*(int *)(param_1 + 0x10) != 1) {
      if (*(int *)(param_1 + 0x10) != 3) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:767"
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
        *puVar2 = 0x1800004e;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      uVar6 = FUN_00535f58(param_1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x10) == 1) {
      uVar6 = FUN_004ef020(param_1,param_2,param_3,param_4);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar6 = FUN_004ef93c(param_1,param_2);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      uVar6 = FUN_004ee4c4(param_1,param_2);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    if (0x21 < *(byte *)(param_2 + 0xac)) {
      memset(auStack_234,0,500);
      uVar6 = FUN_004f0390(param_2,param_3,param_4,auStack_234);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      iVar5 = FUN_00487738(6,param_2,auStack_234);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    if (*(int *)(*(int *)(param_2 + 4) + 0xa0) != 0) {
      local_40 = 0;
      iVar5 = (**(code **)(*(int *)(param_2 + 4) + 0xa0))
                        (param_2,&local_40,*(undefined4 *)(*(int *)(param_2 + 4) + 0xa4));
      if (iVar5 < 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:794"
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
        *puVar2 = 0x14000040;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      if ((local_40 & 1) == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:796"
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
        *puVar2 = 0x1c00003f;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      if ((local_40 & 2) == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:797"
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
        *puVar2 = 0x14000033;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
    }
    iVar5 = FUN_004eba78(*(undefined4 *)(param_1 + 0xc));
    if (iVar5 < 1) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:801"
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
      *puVar2 = 0x1800000a;
      s2n_calculate_stacktrace();
      uVar6 = 0xffffffff;
    }
    else {
      local_14 = FUN_004eba90(*(undefined4 *)(param_1 + 0xc),0);
      if (local_14 == 0) {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_x509_validator.c:803"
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
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_3c = 0;
        local_2c = 0;
        local_24 = 0;
        local_1c = 0;
        uStack_28 = uStack_38;
        uStack_20 = uStack_38;
        uStack_18 = uStack_38;
        uVar6 = FUN_0047bb7e(local_14,&local_3c,param_5);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          *param_6 = local_3c;
          param_6[1] = uStack_38;
          param_6[2] = uStack_34;
          param_6[3] = uStack_30;
          param_6[4] = local_2c;
          param_6[5] = uStack_28;
          param_6[6] = local_24;
          param_6[7] = uStack_20;
          param_6[8] = local_1c;
          param_6[9] = uStack_18;
          memset(&local_3c,0,0x28);
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
        FUN_0047b740(&local_3c);
      }
    }
  }
  return uVar6;
}
