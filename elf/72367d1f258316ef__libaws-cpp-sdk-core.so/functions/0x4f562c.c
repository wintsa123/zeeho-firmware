// 功能：哈希映射表：向哈希映射表添加新键值条目；先检查 param_1 是否为空；主要调用 __aeabi_uidivmod、FUN_004f5254、FUN_004fbab4、FUN_004f5020；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004f562c
// 地址：0x4f562c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f562c(uint *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  int local_14 [2];

  if (param_1 == (uint *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:111"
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
  else if (param_1[2] == 0) {
    if (*param_1 < param_1[1] << 1) {
      uVar6 = FUN_004f5254(param_1,*param_1 << 1);
      cVar1 = FUN_004fbab4(uVar6);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
    }
    local_14[0] = 0;
    uVar6 = FUN_004f5020(param_1,param_2,local_14);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      while (*(int *)(local_14[0] * 0x20 + param_1[3] + 4) != 0) {
        if ((param_2[1] == *(int *)(local_14[0] * 0x20 + param_1[3] + 4)) &&
           (iVar5 = memcmp((void *)*param_2,*(void **)(local_14[0] * 0x20 + param_1[3]),param_2[1]),
           iVar5 == 0)) {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:131"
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
          *puVar2 = 0x18000029;
          s2n_calculate_stacktrace();
          return 0xffffffff;
        }
        local_14[0] = local_14[0] + 1;
        __aeabi_uidivmod(local_14[0],*param_1);
        local_14[0] = extraout_r1;
      }
      iVar5 = FUN_004f818c(param_2,local_14[0] * 0x20 + param_1[3]);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004f818c(param_3,local_14[0] * 0x20 + param_1[3] + 0x10);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          param_1[1] = param_1[1] + 1;
          uVar6 = 0;
        }
      }
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:112"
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
    *puVar2 = 0x1800002a;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
