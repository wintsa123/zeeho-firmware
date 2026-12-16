// 功能：TLS 会话恢复：清理配置中已过期的票据加密密钥；主要调用 CARRY4、FUN_0049b7f0、FUN_004fbab4、FUN_004fd358；通过循环遍历或分批处理数据；失败返回 -1，成功返回 0。
// 名称：FUN_004d2d14
// 地址：0x4d2d14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d2d14(int param_1,char param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  uint local_ec;
  undefined8 local_e8;
  int local_e0;
  uint auStack_dc [48];
  int local_1c;
  uint local_18;
  int local_14;

  local_14 = 0;
  local_e0 = 0;
  if (param_2 == -1) {
    local_e8 = 0;
    uVar7 = FUN_0049b7f0(param_1,&local_e8);
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      puVar2 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
      *puVar2 =
      "Error encountered in /home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_resume.c:967"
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
      return 0xffffffff;
    }
    local_ec = 0;
    uVar7 = FUN_004fd358(*(undefined4 *)(param_1 + 0x50),&local_ec);
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    for (local_18 = 0; local_18 < local_ec; local_18 = local_18 + 1) {
      uVar7 = FUN_004fcf7c(*(undefined4 *)(param_1 + 0x50),local_18,&local_e0);
      cVar1 = FUN_004fbab4(uVar7);
      if (cVar1 != '\x01') {
        return 0xffffffff;
      }
      uVar6 = *(uint *)(local_e0 + 0x40) + *(uint *)(param_1 + 0x58);
      uVar8 = *(int *)(param_1 + 100) +
              *(int *)(local_e0 + 0x44) +
              *(int *)(param_1 + 0x5c) +
              (uint)CARRY4(*(uint *)(local_e0 + 0x40),*(uint *)(param_1 + 0x58)) +
              (uint)CARRY4(*(uint *)(param_1 + 0x60),uVar6);
      bVar9 = uVar8 <= local_e8._4_4_;
      if (local_e8._4_4_ == uVar8) {
        bVar9 = *(uint *)(param_1 + 0x60) + uVar6 <= (uint)local_e8;
      }
      if (bVar9) {
        auStack_dc[local_14] = local_18;
        local_14 = local_14 + 1;
      }
    }
  }
  else {
    auStack_dc[0] = (int)param_2;
    local_14 = 1;
  }
  local_1c = 0;
  while( true ) {
    if (local_14 <= local_1c) {
      return 0;
    }
    uVar7 = FUN_004fd088(*(undefined4 *)(param_1 + 0x50),auStack_dc[local_1c] - local_1c);
    cVar1 = FUN_004fbab4(uVar7);
    if (cVar1 != '\x01') break;
    local_1c = local_1c + 1;
  }
  return 0xffffffff;
}
