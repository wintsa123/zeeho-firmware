// 功能：s2n TLS 1.3 密钥初始化；入参 param_1、param_2，主要调用 FUN_00514cf8、FUN_0050e5c2、FUN_004f3c00、FUN_00515720，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005178f8
// 地址：0x5178f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005178f8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_tls13_keys.c:104"
    ;
    piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
    pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
    if (pcVar3 == (char *)0x0) {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = (char *)(*piVar2 + 0x15);
    }
    else {
      piVar2 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar3 = strrchr((char *)(*piVar2 + 0x15),0x2f);
      pcVar3 = pcVar3 + 1;
    }
    iVar4 = __tls_get_addr(&PTR_006714f0);
    *(char **)(iVar4 + 4) = pcVar3;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    *puVar1 = 0x18000009;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    *param_1 = param_2;
    iVar4 = FUN_00514cf8(param_2,param_1 + 1);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar4 = FUN_0050e5c2(param_1[1],param_1 + 2);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = FUN_004f3c00(param_1 + 3,param_1 + 0xb,*(undefined1 *)(param_1 + 2));
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar4 = FUN_004f3c00(param_1 + 7,param_1 + 0x17,*(undefined1 *)(param_1 + 2));
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar4 = FUN_00515720(param_1 + 0x24);
            if (iVar4 < 0) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = 0;
            }
          }
        }
      }
    }
  }
  return uVar5;
}
