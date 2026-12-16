// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、FUN_00040136、FUN_0004b900、FUN_0004ad28，使用字符串 "OPENSSL_ALLOW_PROXY_CERTS"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007bfcc
// 地址：0x7bfcc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007bfcc(int param_1)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;

  local_18 = 0;
  local_1c = 0;
  pcVar6 = *(code **)(param_1 + 0x20);
  local_14 = -1;
  if (*(int *)(param_1 + 0x7c) == 0) {
    uVar7 = *(uint *)(*(int *)(param_1 + 0x14) + 0xc);
    pcVar3 = getenv("OPENSSL_ALLOW_PROXY_CERTS");
    bVar2 = pcVar3 != (char *)0x0 || (uVar7 & 0x40) != 0;
    local_20 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10);
  }
  else {
    bVar2 = false;
    local_20 = 6;
  }
  local_c = 0;
  do {
    if (*(int *)(param_1 + 0x50) <= local_c) {
      return 1;
    }
    iVar4 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_c);
    if (((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x10) == 0) &&
       ((*(uint *)(iVar4 + 0x28) & 0x200) != 0)) {
      *(undefined4 *)(param_1 + 100) = 0x22;
      *(int *)(param_1 + 0x60) = local_c;
      *(int *)(param_1 + 0x68) = iVar4;
      iVar5 = (*pcVar6)(0,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if ((!bVar2) && ((*(uint *)(iVar4 + 0x28) & 0x400) != 0)) {
      *(undefined4 *)(param_1 + 100) = 0x28;
      *(int *)(param_1 + 0x60) = local_c;
      *(int *)(param_1 + 0x68) = iVar4;
      iVar5 = (*pcVar6)(0,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    iVar5 = FUN_0004b900(iVar4);
    if (local_14 == -1) {
      if ((((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x20) == 0) || (iVar5 == 1)) ||
         (iVar5 == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        *(undefined4 *)(param_1 + 100) = 0x18;
      }
    }
    else if (local_14 == 0) {
      if (iVar5 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        *(undefined4 *)(param_1 + 100) = 0x25;
      }
    }
    else if ((iVar5 == 0) ||
            (((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x20) != 0 && (iVar5 != 1)))) {
      bVar1 = false;
      *(undefined4 *)(param_1 + 100) = 0x18;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      *(int *)(param_1 + 0x60) = local_c;
      *(int *)(param_1 + 0x68) = iVar4;
      iVar5 = (*pcVar6)(0,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if ((0 < *(int *)(*(int *)(param_1 + 0x14) + 0x10)) &&
       ((iVar5 = FUN_0004ad28(iVar4,local_20,0 < local_14), iVar5 == 0 ||
        (((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x20) != 0 && (iVar5 != 1)))))) {
      *(undefined4 *)(param_1 + 100) = 0x1a;
      *(int *)(param_1 + 0x60) = local_c;
      *(int *)(param_1 + 0x68) = iVar4;
      iVar5 = (*pcVar6)(0,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if ((((1 < local_c) && ((*(uint *)(iVar4 + 0x28) & 0x20) == 0)) &&
        (*(int *)(iVar4 + 0x20) != -1)) && (local_1c + *(int *)(iVar4 + 0x20) + 1 < local_18)) {
      *(undefined4 *)(param_1 + 100) = 0x19;
      *(int *)(param_1 + 0x60) = local_c;
      *(int *)(param_1 + 0x68) = iVar4;
      iVar5 = (*pcVar6)(0,param_1);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if ((*(uint *)(iVar4 + 0x28) & 0x20) == 0) {
      local_18 = local_18 + 1;
    }
    if ((*(uint *)(iVar4 + 0x28) & 0x400) == 0) {
      local_14 = 1;
    }
    else {
      if ((*(int *)(iVar4 + 0x24) != -1) && (*(int *)(iVar4 + 0x24) < local_c)) {
        *(undefined4 *)(param_1 + 100) = 0x26;
        *(int *)(param_1 + 0x60) = local_c;
        *(int *)(param_1 + 0x68) = iVar4;
        iVar4 = (*pcVar6)(0,param_1);
        if (iVar4 == 0) {
          return 0;
        }
      }
      local_1c = local_1c + 1;
      local_14 = 0;
    }
    local_c = local_c + 1;
  } while( true );
}
