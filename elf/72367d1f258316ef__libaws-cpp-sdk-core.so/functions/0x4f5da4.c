// 功能：哈希映射表：按键在哈希映射表中查找值指针；先检查 param_1 是否为空；把结果写入输出参数 *param_4；主要调用 __aeabi_uidivmod、FUN_004f5020、FUN_004fbab4、FUN_004f3c00；通过循环遍历或分批处理数据；失败返回 -1，成功返回 0。
// 名称：FUN_004f5da4
// 地址：0x4f5da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004f5da4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  int local_18;
  int local_14;

  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:194"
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
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:195"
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
    *puVar2 = 0x1800002b;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    local_18 = 0;
    uVar6 = FUN_004f5020(param_1,param_2,&local_18);
    cVar1 = FUN_004fbab4(uVar6);
    if (cVar1 == '\x01') {
      local_14 = local_18;
      do {
        if (*(int *)(local_18 * 0x20 + param_1[3] + 4) == 0) break;
        if ((param_2[1] == *(int *)(local_18 * 0x20 + param_1[3] + 4)) &&
           (iVar5 = memcmp((void *)*param_2,*(void **)(local_18 * 0x20 + param_1[3]),param_2[1]),
           iVar5 == 0)) {
          iVar5 = local_18 * 0x20 + param_1[3];
          iVar5 = FUN_004f3c00(param_3,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          *param_4 = 1;
          return 0;
        }
        local_18 = local_18 + 1;
        __aeabi_uidivmod(local_18,*param_1);
        local_18 = extraout_r1;
      } while (local_14 != extraout_r1);
      *param_4 = 0;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}
