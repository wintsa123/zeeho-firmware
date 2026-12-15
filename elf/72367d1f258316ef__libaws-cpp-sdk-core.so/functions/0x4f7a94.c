// 功能：按需扩容字节块：校验描述结构，若请求长度不超过当前容量则按需清零，否则调用 DAT_00685864 分配新缓冲、拷贝旧数据并释放旧缓冲，更新指针和容量；失败返回 -1。
// 名称：FUN_004f7a94
// 地址：0x4f7a94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f7a94(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;

  if (DAT_006928cd == '\x01') {
    if (param_1 == (int *)0x0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:198"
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
      cVar1 = FUN_004f7a48(param_1);
      if (cVar1 == '\x01') {
        if (param_2 == 0) {
          uVar6 = FUN_004f89f4(param_1);
        }
        else if ((uint)param_1[2] < param_2) {
          local_28 = 0;
          local_20 = 0;
          local_1c = local_1c | 1;
          local_24 = param_2;
          iVar5 = (*DAT_00685864)(&local_28,param_2,&local_20);
          if (iVar5 == 0) {
            if (local_20 < local_24) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:222"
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
              *puVar2 = 0x18000001;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else if (local_28 == 0) {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:223"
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
              *puVar2 = 0x18000001;
              s2n_calculate_stacktrace();
              uVar6 = 0xffffffff;
            }
            else if (((param_1[1] == 0) || (local_14 = param_1[1], local_14 == 0)) ||
                    (local_18 = FUN_004f4544(local_28,*param_1,local_14), local_18 != 0)) {
              if ((param_1[2] == 0) || (iVar5 = FUN_004f89f4(param_1), -1 < iVar5)) {
                *param_1 = local_28;
                param_1[1] = local_24;
                param_1[2] = local_20;
                param_1[3] = local_1c;
                uVar6 = 0;
              }
              else {
                uVar6 = 0xffffffff;
              }
            }
            else {
              puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
              *puVar2 =
              "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:226"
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
          }
          else {
            uVar6 = 0xffffffff;
          }
        }
        else {
          if (param_2 < (uint)param_1[1]) {
            uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_38 = 0;
            iVar5 = FUN_004f3f20(param_1,&local_38,param_2,param_1[1] - param_2);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
            iVar5 = FUN_004f3dc8(&local_38);
            if (iVar5 < 0) {
              return 0xffffffff;
            }
          }
          param_1[1] = param_2;
          uVar6 = 0;
        }
      }
      else {
        puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar2 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:199"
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
        *puVar2 = 0x18000046;
        s2n_calculate_stacktrace();
        uVar6 = 0xffffffff;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar2 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/utils/s2n_mem.c:197"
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
    *puVar2 = 0x1800000c;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
