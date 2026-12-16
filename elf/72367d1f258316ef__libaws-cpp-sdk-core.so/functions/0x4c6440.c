// 功能：TLS 记录读取：解析 TLS 记录头并校验类型和长度；主要调用 FUN_00484ba0、FUN_004831bc、FUN_00484c16、FUN_0048297c；失败返回 -1。
// 名称：FUN_004c6440
// 地址：0x4c6440
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c6440(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  char local_18;
  char local_17;
  byte local_15;
  int local_14;

  local_14 = param_1 + 0x574;
  if ((uint)(*(int *)(param_1 + 0x588) - *(int *)(param_1 + 0x584)) < 5) {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
    *puVar1 =
    "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:105"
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
    *puVar1 = 0x14000002;
    s2n_calculate_stacktrace();
    uVar6 = 0xffffffff;
  }
  else {
    iVar4 = FUN_00484ba0(local_14,param_2);
    if (iVar4 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar4 = FUN_004831bc(local_14,&local_18,2);
      if (iVar4 < 0) {
        uVar6 = 0xffffffff;
      }
      else {
        local_15 = local_17 + local_18 * '\n';
        if ((*(byte *)(param_1 + 0xb76) & 1) == 0) {
          *(byte *)(param_1 + 0xb75) = local_15;
          *(byte *)(param_1 + 0xb76) = *(byte *)(param_1 + 0xb76) | 1;
        }
        if (*(char *)(param_1 + 0xae) != '\0') {
          bVar5 = *(byte *)(param_1 + 0xac);
          if (0x20 < bVar5) {
            bVar5 = 0x21;
          }
          if (local_15 != bVar5) {
            puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar1 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_record_read.c:127"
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
            *puVar1 = 0x14000002;
            s2n_calculate_stacktrace();
            return 0xffffffff;
          }
        }
        iVar4 = FUN_00484c16(local_14,param_3);
        if (iVar4 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          iVar4 = FUN_0048297c(local_14);
          if (iVar4 < 0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = 0;
          }
        }
      }
    }
  }
  return uVar6;
}
