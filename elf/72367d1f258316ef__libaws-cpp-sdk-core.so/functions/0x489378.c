// 功能：解析客户端 NPN 候选协议列表并选出服务端支持的一项，保存结果并标记 NPN 已协商
// 名称：FUN_00489378
// 地址：0x489378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00489378(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  uint local_14;

  local_1c = 0;
  iVar2 = FUN_004a0630(param_1,&local_1c);
  if (iVar2 < 0) {
    uVar6 = 0xffffffff;
  }
  else if (local_1c == 0) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_npn.c:77"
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
    iVar2 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar2 + 4) = pcVar5;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar3 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else if (*(int *)(local_1c + 4) == 0) {
    uVar6 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x14) != *(int *)(param_2 + 0x10)) {
      uVar6 = FUN_004bfe0c(param_1,param_2,local_1c);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    iVar2 = s2n_get_application_protocol(param_1);
    if (iVar2 == 0) {
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_4c = 0;
      local_3c = 0;
      local_34 = 0;
      uStack_38 = uStack_48;
      uStack_30 = uStack_48;
      iVar2 = FUN_00481d3c(&local_4c,local_1c);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar2 = FUN_004836e0(&local_4c,*(undefined4 *)(local_1c + 4));
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      uStack_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_2c = 0;
      uVar6 = FUN_004bf194(&local_4c,&local_2c);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      if (0xff < uStack_28) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_npn.c:107"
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
        iVar2 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar2 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x1800000a;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      local_14 = uStack_28;
      if ((uStack_28 != 0) &&
         (local_18 = FUN_004f4544(param_1 + 0x7f8,local_2c,uStack_28), local_18 == 0)) {
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar3 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_npn.c:108"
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
        iVar2 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar2 + 4) = pcVar5;
        puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar3 = 0x18000009;
        s2n_calculate_stacktrace();
        return 0xffffffff;
      }
      *(undefined1 *)(uStack_28 + param_1 + 0x7f8) = 0;
    }
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
    uVar6 = 0;
  }
  return uVar6;
}
