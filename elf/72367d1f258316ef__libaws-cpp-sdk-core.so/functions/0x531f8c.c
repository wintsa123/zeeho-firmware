// 功能：s2nClientHello 获取 SNI 长度；入参 param_1、param_2，主要调用 FUN_0053026c、FUN_00481ea4、FUN_0051fa00、FUN_004fbab4，并写入 p1+0x10 字段，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_client_hello_get_server_name_length
// 地址：0x531f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_client_hello_get_server_name_length(int param_1,undefined2 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14 [2];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1065"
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
  else if (param_2 == (undefined2 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1066"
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
    *param_2 = 0;
    local_14[0] = 0;
    iVar5 = FUN_0053026c(0,param_1 + 0x10,local_14);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else if (local_14[0] == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1071"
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
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_34 = 0;
      local_24 = 0;
      local_1c = 0;
      uStack_20 = uStack_30;
      uStack_18 = uStack_30;
      iVar5 = FUN_00481ea4(&local_34,local_14[0] + 4);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_44 = 0;
        uVar6 = FUN_0051fa00(&local_34,&local_44);
        cVar1 = FUN_004fbab4(uVar6);
        if (cVar1 == '\x01') {
          *param_2 = (short)uStack_40;
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
  }
  return uVar6;
}
