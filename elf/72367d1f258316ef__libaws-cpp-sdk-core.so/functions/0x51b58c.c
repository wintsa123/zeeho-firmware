// 功能：发送客户端 key_share 扩展：HRR 时校验曲线/组已变化，预留长度后依次写出 PQ 与默认 ECC 共享，并回填向量长度；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051b58c
// 地址：0x51b58c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051b58c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined4 uStack_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = FUN_004ad578(param_1);
  if (iVar1 != 0) {
    local_14 = *(int *)(param_1 + 0x24c);
    local_18 = *(int *)(param_1 + 0x264);
    local_1c = *(int *)(param_1 + 0x26c);
    local_20 = *(int *)(param_1 + 0x2b0);
    if ((local_14 == local_18) && (local_1c == local_20)) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:199"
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
      iVar1 = __tls_get_addr(&PTR_006714f0);
      *(char **)(iVar1 + 4) = pcVar4;
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      *puVar2 = 0x1400003f;
      s2n_calculate_stacktrace();
      return 0xffffffff;
    }
  }
  local_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  iVar1 = FUN_00484d36(param_2,&local_2c);
  if (iVar1 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0051b1d8(param_1,param_2);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar1 = FUN_0051ac58(param_1,param_2);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar1 = FUN_0048548a(&local_2c);
        if (iVar1 < 0) {
          uVar5 = 0xffffffff;
        }
        else if ((local_24 & 0xff) < (uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10))) {
          uVar5 = 0;
        }
        else {
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
          *puVar2 =
          "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/extensions/s2n_client_key_share.c:209"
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
          iVar1 = __tls_get_addr(&PTR_006714f0);
          *(char **)(iVar1 + 4) = pcVar4;
          puVar2 = (undefined4 *)__tls_get_addr(&PTR_00671040);
          *puVar2 = 0x1400003f;
          s2n_calculate_stacktrace();
          uVar5 = 0xffffffff;
        }
      }
    }
  }
  return uVar5;
}
