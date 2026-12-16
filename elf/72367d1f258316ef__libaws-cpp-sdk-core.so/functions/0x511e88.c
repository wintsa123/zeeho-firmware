// 功能：哈希抽象层：重置 EVP 摘要上下文；主要调用 EVP_MD_CTX_reset；返回计算结果或状态码。
// 名称：FUN_00511e88
// 地址：0x511e88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00511e88(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  char local_15;
  int local_14;

  local_14 = 0;
  local_15 = '\0';
  uVar2 = FUN_0050c710(param_1 + 0x18,&local_15);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (((*(int *)(param_1 + 4) == 1) || (*(int *)(param_1 + 4) == 7)) && (local_15 != '\0')) {
      local_14 = 1;
    }
    iVar3 = EVP_MD_CTX_reset(*(undefined4 *)(param_1 + 0x1c));
    if (iVar3 == 1) {
      if (((*(int *)(param_1 + 4) == 7) && (iVar3 = FUN_0050e4fc(), iVar3 != 0)) &&
         (iVar3 = EVP_MD_CTX_reset(*(undefined4 *)(param_1 + 0x24)), iVar3 != 1)) {
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
        *puVar4 =
        "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:441"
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
        *puVar4 = 0x14000013;
        s2n_calculate_stacktrace();
        uVar2 = 0xffffffff;
      }
      else if ((local_14 == 0) || (iVar3 = FUN_00512360(param_1), -1 < iVar3)) {
        uVar2 = FUN_005109a8(param_1,*(undefined4 *)(param_1 + 4));
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:439"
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
      *puVar4 = 0x14000013;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
