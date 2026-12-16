// 功能：HMAC 计算层：按 TLS 版本初始化记录层 HMAC；主要调用 FUN_00512778、FUN_00512938、FUN_004f4544；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_00515076
// 地址：0x515076
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00515076(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_18;
  int local_14;

  memset((void *)(param_1 + 0x3d0),0,0x80);
  if (*(ushort *)(param_1 + 0xc) < param_4) {
    iVar1 = FUN_00512778(param_1 + 0x1f0,param_3,param_4);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512938(param_1 + 0x1f0,param_1 + 0x450,*(undefined1 *)(param_1 + 0xe));
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if ((*(char *)(param_1 + 0xe) != '\0') &&
       (iVar1 = FUN_004f4544(param_1 + 0x3d0,param_1 + 0x450,*(char *)(param_1 + 0xe)), iVar1 == 0))
    {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:126"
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
      iVar1 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar1 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x18000009;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
  }
  else if ((param_4 != 0) && (iVar1 = FUN_004f4544(param_1 + 0x3d0,param_3,param_4), iVar1 == 0)) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:128"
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
    iVar1 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar1 + 4) = pcVar4;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar2 = 0x18000009;
    s2n_calculate_stacktrace();
    return 0xffffffff;
  }
  for (local_14 = 0; local_14 < (int)(uint)*(ushort *)(param_1 + 0xc); local_14 = local_14 + 1) {
    *(byte *)(local_14 + param_1 + 0x3d0) = *(byte *)(local_14 + param_1 + 0x3d0) ^ 0x36;
  }
  iVar1 = FUN_00512778(param_1 + 0x100,param_1 + 0x3d0,*(undefined2 *)(param_1 + 0xc));
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    for (local_18 = 0; local_18 < (int)(uint)*(ushort *)(param_1 + 0xc); local_18 = local_18 + 1) {
      *(byte *)(local_18 + param_1 + 0x3d0) = *(byte *)(local_18 + param_1 + 0x3d0) ^ 0x6a;
    }
    iVar1 = FUN_00512778(param_1 + 0x2e0,param_1 + 0x3d0,*(undefined2 *)(param_1 + 0xc));
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}
