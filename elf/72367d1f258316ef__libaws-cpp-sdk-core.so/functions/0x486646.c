// 功能：跳过连续出现的指定字符，要求次数落在 min/max 之间并把实际次数写回输出
// 名称：FUN_00486646
// 地址：0x486646
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00486646(int *param_1,char param_2,uint param_3,uint param_4,uint *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint local_14;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_4 < param_3) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:127"
      ;
      piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
      pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
      if (pcVar6 == (char *)0x0) {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = (char *)(*piVar5 + 0x15);
      }
      else {
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar3 + 4) = pcVar6;
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar4 = 0x1800000a;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      local_14 = 0;
      while ((((uint)param_1[4] < (uint)param_1[5] && (local_14 < param_4)) &&
             (param_2 == *(char *)(param_1[4] + *param_1)))) {
        param_1[4] = param_1[4] + 1;
        local_14 = local_14 + 1;
      }
      if (local_14 < param_3) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/stuffer/s2n_stuffer_text.c:138"
        ;
        piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
        pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
        if (pcVar6 == (char *)0x0) {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = (char *)(*piVar5 + 0x15);
        }
        else {
          piVar5 = (int *)__tls_get_addr(&PTR_006714f0);
          pcVar6 = strrchr((char *)(*piVar5 + 0x15),0x2f);
          pcVar6 = pcVar6 + 1;
        }
        iVar3 = __tls_get_addr(&PTR_006714f0);
        *(char **)(iVar3 + 4) = pcVar6;
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        *puVar4 = 0x18000013;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else {
        if (param_5 != (uint *)0x0) {
          *param_5 = local_14;
        }
        uVar2 = FUN_00481620(param_1);
        iVar3 = FUN_004fbab4(uVar2);
        if (iVar3 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
