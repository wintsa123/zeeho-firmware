// 功能：哈希映射表：扩容哈希映射表桶数组并重新分布条目；先检查 param_1 是否为空；把结果写入输出参数 *param_1；主要调用 FUN_004f789c、FUN_004f3dc8、FUN_004f562c、FUN_004fbab4；通过循环遍历或分批处理数据；失败返回 -1。
// 名称：FUN_004f5254
// 地址：0x4f5254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f5254(uint *param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_34;
  uint uStack_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;

  if (param_1 == (uint *)0x0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:53"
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
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    uStack_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_34 = 0;
    if (param_1[2] == 0) {
      iVar5 = FUN_004f789c(&local_24,param_2 << 5);
      if (iVar5 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar5 = FUN_004f3dc8(&local_24);
        if (iVar5 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uStack_30 = 0;
          local_28 = local_24;
          local_2c = 0;
          local_34 = param_2;
          for (local_14 = 0; local_14 < *param_1; local_14 = local_14 + 1) {
            if (*(int *)(local_14 * 0x20 + param_1[3] + 4) != 0) {
              uVar6 = FUN_004f562c(&local_34,local_14 * 0x20 + param_1[3],
                                   local_14 * 0x20 + param_1[3] + 0x10);
              cVar1 = FUN_004fbab4(uVar6);
              if (cVar1 != '\x01') {
                return 0xffffffff;
              }
              iVar5 = FUN_004f89f4(local_14 * 0x20 + param_1[3]);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
              iVar5 = FUN_004f89f4(local_14 * 0x20 + param_1[3] + 0x10);
              if (iVar5 < 0) {
                return 0xffffffff;
              }
            }
          }
          iVar5 = FUN_004f7fdc(param_1 + 3,*param_1 << 5);
          if (iVar5 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            *param_1 = local_34;
            param_1[1] = uStack_30;
            param_1[3] = local_28;
            param_1[2] = 0;
            uVar6 = 0;
          }
        }
      }
    }
    else {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_map.c:57"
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
  }
  return uVar6;
}
