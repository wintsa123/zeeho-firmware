// 功能：libcrypto 运行库兼容性检查：校验运行时 libcrypto 版本并初始化兼容能力；主要调用 FUN_005172b0、FUN_00517288、FUN_00516eb0、FUN_004fbab4；失败返回 -1。
// 名称：FUN_005172d0
// 地址：0x5172d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005172d0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char *local_14;

  iVar2 = FUN_005172b0();
  if ((iVar2 == 0) || (iVar2 = FUN_00517288(), iVar2 == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (bVar6) {
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar3 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_libcrypto.c:156"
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
    uVar7 = 0xffffffff;
  }
  else {
    iVar2 = FUN_00517288();
    if (iVar2 == 0) {
      iVar2 = FUN_005172b0();
      if (iVar2 != 0) {
        uVar7 = FUN_00516eb0("BoringSSL");
        cVar1 = FUN_004fbab4(uVar7);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
    }
    else {
      uVar8 = FUN_00517298();
      if ((int)((ulonglong)uVar8 >> 0x20) == 0 && (uint)uVar8 < 0x11) {
        local_14 = "BoringSSL";
      }
      else {
        local_14 = "AWS-LC";
      }
      uVar7 = FUN_00516eb0(local_14);
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    uVar7 = FUN_005171b0();
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 == '\x01') {
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}
