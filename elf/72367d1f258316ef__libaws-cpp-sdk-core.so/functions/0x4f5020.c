// 功能：哈希映射表：计算键在哈希映射表中的桶槽位；先检查 param_1 是否为空；把结果写入输出参数 *param_1、*param_3；主要调用 __aeabi_uidivmod、FUN_00512104、FUN_005124f0、FUN_00512778；返回计算结果或状态码。
// 名称：FUN_004f5020
// 地址：0x4f5020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f5020(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined1 auStack_120 [240];
  undefined4 local_30 [9];

  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:34"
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
  else if (*param_1 == 0) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:35"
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
    *puVar1 = 0x1800000a;
    s2n_calculate_stacktrace();
    uVar5 = 0xffffffff;
  }
  else {
    memset(auStack_120,0,0xf0);
    iVar4 = FUN_00512104(auStack_120);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar4 = FUN_005124f0(auStack_120,4);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = FUN_00512778(auStack_120,*param_2,param_2[1]);
        if (iVar4 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar4 = FUN_00512938(auStack_120,local_30,0x20);
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            __aeabi_uidivmod(local_30[0],*param_1);
            *param_3 = extraout_r1;
            uVar5 = 0;
          }
        }
      }
    }
    FUN_00512dc4(auStack_120);
  }
  return uVar5;
}
