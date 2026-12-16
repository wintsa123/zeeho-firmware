// 功能：s2nsetupmiddleboxcompat 用于 early data；入参 param_1，主要调用 FUN_004e2f84、FUN_004b1d3e、FUN_004fbab4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00519e00
// 地址：0x519e00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00519e00(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_early_data_indication.c:42"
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
    return 0xffffffff;
  }
  iVar5 = FUN_004e2f84(param_1);
  if (iVar5 != 0) {
    uVar6 = FUN_004b1d3e(param_1,0x20);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    uVar6 = FUN_004b1d3e(param_1,0x80);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
