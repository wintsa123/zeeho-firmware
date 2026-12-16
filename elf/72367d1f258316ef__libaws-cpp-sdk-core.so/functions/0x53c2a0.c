// 功能：s2n kTLSsendv 携带 offset；入参 param_1、param_2，主要调用 FUN_0053bc98、FUN_004fbab4、FUN_004a67b8、FUN_005174c4，并写入 p1+0xac、p1+0x68 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053c2a0
// 地址：0x53c2a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053c2a0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  uint local_14;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_ktls_io.c:326"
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
  else if (*(byte *)(param_1 + 0xac) < 0x22) {
    uVar6 = 0;
  }
  else {
    local_20 = 0;
    uVar6 = FUN_0053bc98(param_2,&local_20);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      uVar6 = FUN_004a67b8(param_1,*(undefined4 *)(param_1 + 0x68),&local_30);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 == '\x01') {
        local_14 = 0;
        while( true ) {
          bVar7 = local_20._4_4_ == 0;
          if (local_20._4_4_ == 0) {
            bVar7 = (uint)local_20 <= local_14;
          }
          if (bVar7) {
            return 0;
          }
          iVar5 = FUN_005174c4(&local_30);
          if (iVar5 < 0) break;
          local_14 = local_14 + 1;
        }
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
