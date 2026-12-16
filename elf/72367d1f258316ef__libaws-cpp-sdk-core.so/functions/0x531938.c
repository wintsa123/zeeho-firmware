// 功能：s2nClientHello 获取原始扩展；入参 param_1、param_2、param_3，主要调用 FUN_004881a4、FUN_0053026c、FUN_0053163c、FUN_004fbab4，并写入 p1+0x10、p1+0x1f0 字段，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_client_hello_has_extension
// 地址：0x531938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_client_hello_has_extension(int param_1,undefined2 param_2,undefined1 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_11 [5];

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1010"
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
  else if (param_3 == (undefined1 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_client_hello.c:1011"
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
    *param_3 = 0;
    local_11[0] = 0x14;
    iVar5 = FUN_004881a4(param_2,local_11);
    if (iVar5 == 0) {
      local_28 = 0;
      iVar5 = FUN_0053026c(param_2,param_1 + 0x10,&local_28);
      if (iVar5 == 0) {
        *param_3 = 1;
      }
      uVar6 = 0;
    }
    else {
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_24 = 0;
      uVar6 = FUN_0053163c(param_2,param_1 + 0x1f0,&local_24);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        if (local_24 != 0) {
          *param_3 = 1;
        }
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
  }
  return uVar6;
}
