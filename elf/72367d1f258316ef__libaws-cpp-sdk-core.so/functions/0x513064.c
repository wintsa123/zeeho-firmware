// 功能：哈希抽象层：以常量时间读取哈希上下文中当前块内已处理字节数；先检查 param_2 是否为空；把结果写入输出参数 *param_2；主要调用 FUN_005122a0、FUN_004fbab4、FUN_0050e7a0；返回计算结果或状态码。
// 名称：FUN_00513064
// 地址：0x513064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00513064(int param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 local_18;

  uVar2 = FUN_005122a0(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (param_2 == (uint *)0x0) {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:622"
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
    else if (*(char *)(param_1 + 8) == '\0') {
      puVar4 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar4 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/crypto/s2n_hash.c:623"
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
      *puVar4 = 0x14000014;
      s2n_calculate_stacktrace();
      uVar2 = 0xffffffff;
    }
    else {
      local_18 = 0;
      iVar3 = FUN_0050e7a0(*(undefined4 *)(param_1 + 4),&local_18);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar7 = *(uint *)(param_1 + 0x14);
        *param_2 = (int)local_18 - 1U & *(uint *)(param_1 + 0x10);
        param_2[1] = local_18._4_4_ + -1 + (uint)((int)local_18 != 0) & uVar7;
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
