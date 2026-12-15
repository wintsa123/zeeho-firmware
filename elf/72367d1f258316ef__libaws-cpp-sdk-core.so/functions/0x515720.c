// 功能：HMAC 计算层：分配并初始化 HMAC 状态对象；先检查 param_1 是否为空；主要调用 FUN_00512104、FUN_00515874、FUN_004fbab4；返回计算结果或状态码。
// 名称：FUN_00515720
// 地址：0x515720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00515720(int param_1)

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
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:186"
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
    iVar5 = FUN_00512104(param_1 + 0x10);
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = FUN_00512104(param_1 + 0x100);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_00512104(param_1 + 0x1f0);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar5 = FUN_00512104(param_1 + 0x2e0);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = FUN_00515874(param_1);
            iVar5 = FUN_004fbab4(uVar6);
            if (iVar5 == 0) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = 0;
            }
            cVar1 = FUN_004fbab4(uVar6);
            if (cVar1 == '\x01') {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar6;
}
