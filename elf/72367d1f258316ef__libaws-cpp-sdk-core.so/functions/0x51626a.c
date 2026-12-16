// 功能：HMAC 计算层：重置 HMAC 摘要以便复用已有密钥；主要调用 __aeabi_uldivmod、FUN_00515874、FUN_004fbab4、FUN_00512af8；返回计算结果或状态码。
// 名称：FUN_0051626a
// 地址：0x51626a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051626a(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined8 local_18;

  uVar2 = FUN_00515874(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (*(short *)(param_1 + 4) == 0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:332"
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
      *puVar4 = 0x18000041;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = FUN_00512af8(param_1 + 0x10,param_1 + 0x100);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        local_18 = 0;
        iVar3 = FUN_00512eb0(param_1 + 0x10,&local_18);
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          __aeabi_uldivmod((undefined4)local_18,local_18._4_4_,*(undefined2 *)(param_1 + 4),0);
          if (extraout_r3 == 0) {
            *(undefined4 *)(param_1 + 8) = extraout_r2;
            uVar2 = 0;
          }
          else {
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
            *puVar4 =
            "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hmac.c:338"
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
            *puVar4 = 0x18000043;
            s2n_calculate_stacktrace();
            uVar2 = 0xffffffff;
          }
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
