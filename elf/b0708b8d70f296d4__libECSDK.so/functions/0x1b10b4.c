// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getaddrinfo、freeaddrinfo、FUN_001b0f90，操作全局量 LAB_001b10ea、LAB_001b1198，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b10b4
// 地址：0x1b10b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b10b4(char *param_1,char *param_2,addrinfo *param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  sockaddr *psVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  addrinfo *paVar11;
  undefined4 uVar12;
  addrinfo *local_2c [2];

  *param_4 = 0;
  iVar2 = getaddrinfo(param_1,param_2,param_3,local_2c);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_2c[0] != (addrinfo *)0x0) {
    piVar8 = (int *)0x0;
    piVar10 = (int *)0x0;
    paVar11 = local_2c[0];
    do {
      while (((paVar11->ai_family != 2 || (paVar11->ai_addr == (sockaddr *)0x0)) ||
             (paVar11->ai_addrlen < 0x10))) {
LAB_001b10ea:
        paVar11 = paVar11->ai_next;
        if (paVar11 == (addrinfo *)0x0) goto LAB_001b1198;
      }
      piVar3 = (int *)(*DAT_003624dc)(0x20);
      pcVar1 = DAT_003624dc;
      if (piVar3 == (int *)0x0) {
LAB_001b11b4:
        if (local_2c[0] != (addrinfo *)0x0) {
          freeaddrinfo(local_2c[0]);
        }
        iVar2 = -10;
        FUN_001b0f90(piVar8);
        piVar8 = (int *)0x0;
        goto LAB_001b119e;
      }
      iVar2 = paVar11->ai_flags;
      piVar3[1] = paVar11->ai_family;
      iVar7 = paVar11->ai_socktype;
      *piVar3 = iVar2;
      iVar2 = paVar11->ai_protocol;
      piVar3[2] = iVar7;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[3] = iVar2;
      piVar3[4] = 0x10;
      piVar3[7] = 0;
      puVar4 = (undefined4 *)(*pcVar1)();
      piVar3[6] = (int)puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        (*DAT_003624e0)(piVar3);
        goto LAB_001b11b4;
      }
      psVar5 = paVar11->ai_addr;
      uVar12 = *(undefined4 *)(psVar5->sa_data + 2);
      uVar9 = *(undefined4 *)(psVar5->sa_data + 6);
      uVar6 = *(undefined4 *)(psVar5->sa_data + 10);
      *puVar4 = *(undefined4 *)psVar5;
      puVar4[1] = uVar12;
      puVar4[2] = uVar9;
      puVar4[3] = uVar6;
      if (paVar11->ai_canonname != (char *)0x0) {
        iVar2 = (*DAT_003624e8)();
        piVar3[5] = iVar2;
        if (iVar2 == 0) {
          (*DAT_003624e0)(piVar3[6]);
          (*DAT_003624e0)(piVar3);
          goto LAB_001b11b4;
        }
      }
      if (piVar8 == (int *)0x0) {
        piVar8 = piVar3;
      }
      if (piVar10 != (int *)0x0) {
        piVar10[7] = (int)piVar3;
        piVar10 = piVar3;
        goto LAB_001b10ea;
      }
      paVar11 = paVar11->ai_next;
      piVar10 = piVar3;
    } while (paVar11 != (addrinfo *)0x0);
LAB_001b1198:
    if (local_2c[0] != (addrinfo *)0x0) {
      freeaddrinfo(local_2c[0]);
    }
    iVar2 = 0;
    if (piVar8 != (int *)0x0) goto LAB_001b119e;
  }
  iVar2 = -2;
  piVar8 = (int *)0x0;
LAB_001b119e:
  *param_4 = piVar8;
  return iVar2;
}
