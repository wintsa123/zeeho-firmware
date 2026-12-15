// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030da4、FUN_00011c1a、FUN_0003cd9c、FUN_00011c16、FUN_00011e66，使用字符串 "uDNS_RequestAddress: Setting retryGetAddr to …"，并访问全局量 LAB_0002eb00，根据条件分支处理。
// 名称：FUN_0002ea88
// 地址：0x2ea88
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002ea88(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  short sVar7;
  undefined4 in_stack_ffffffc8;
  undefined2 uVar8;
  int local_2c [2];

  uVar8 = (undefined2)((uint)in_stack_ffffffc8 >> 0x10);
  iVar2 = FUN_00030da4((int *)(param_1 + 0x21b4));
  if (iVar2 == 0) {
    bVar1 = false;
    if (*(int *)(param_1 + 0x21b4) != 0) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  *(int *)(param_1 + 600) = *(int *)(param_1 + 0x234) + 0x3fffffff;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x29fc) = *(undefined4 *)(param_1 + 0x21b4);
  }
  if ((*(int *)(param_1 + 0x29ec) == 0) || (iVar2 == 0)) {
    if (*(int *)(param_1 + 0x2a0c) != 0) {
      FUN_00011c1a();
      *(undefined4 *)(param_1 + 0x2a0c) = 0;
    }
    if (*(int *)(param_1 + 0x2aac) != 0) {
      FUN_00011c1a();
      *(undefined4 *)(param_1 + 0x2aac) = 0;
    }
LAB_0002eb00:
    if (*(int *)(param_1 + 0x29ec) == 0) {
      iVar2 = *(int *)(param_1 + 0x234) + 0x78000000;
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *(int *)(param_1 + 0x29f8) = iVar2;
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"uDNS_RequestAddress: Setting retryGetAddr to future");
      }
      goto LAB_0002eb2a;
    }
  }
  else if (*(int *)(param_1 + 0x2a0c) == 0) {
    iVar2 = FUN_00011c16(param_1,0xe614);
    *(int *)(param_1 + 0x2a0c) = iVar2;
    if (iVar2 == 0) {
      if (DAT_00064150 != '\0') {
        FUN_0003cd9c(0,
                     "CheckNATMappings: Failed to allocate port 5350 UDP multicast socket for PCP & NAT-PMP announcements"
                    );
        DAT_00064150 = '\0';
      }
    }
    else {
      DAT_00064150 = '\x01';
    }
    goto LAB_0002eb00;
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x29f8)) {
    iVar2 = FUN_00030da4(param_1 + 0x21a0);
    if (iVar2 != 0) {
      FUN_00011e66(param_1,&DAT_0007aca0,&DAT_0007aca2,0,0,param_1 + 0x219c,CONCAT22(uVar8,0xe714),0
                  );
    }
    iVar3 = *(int *)(param_1 + 0x29f4);
    iVar2 = DAT_0006414c;
    if (DAT_0006414c < 0) {
      iVar2 = DAT_0006414c + 3;
    }
    if (iVar3 < iVar2 >> 2) {
      *(int *)(param_1 + 0x29f4) = iVar2 >> 2;
    }
    else if (iVar3 < DAT_0006414c * 900 >> 1) {
      *(int *)(param_1 + 0x29f4) = iVar3 << 1;
    }
    else {
      *(int *)(param_1 + 0x29f4) = DAT_0006414c * 900;
    }
    iVar2 = *(int *)(param_1 + 0x234) + *(int *)(param_1 + 0x29f4);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x29f8) = iVar2;
  }
LAB_0002eb2a:
  if (0 < *(int *)(param_1 + 600) - *(int *)(param_1 + 0x29f8)) {
    *(int *)(param_1 + 600) = *(int *)(param_1 + 0x29f8);
  }
  if (*(int *)(param_1 + 0x29f0) != 0) {
    FUN_0003cd9c(0,"WARNING m->CurrentNATTraversal already in use");
  }
  *(undefined4 *)(param_1 + 0x29f0) = *(undefined4 *)(param_1 + 0x29ec);
LAB_0002eb64:
  puVar6 = *(undefined4 **)(param_1 + 0x29f0);
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  if (bVar1) {
    local_2c[0] = *(int *)(param_1 + 0x21b4);
  }
  else {
    local_2c[0] = puVar6[9];
  }
  *(undefined4 *)(param_1 + 0x29f0) = *puVar6;
  iVar2 = DAT_0006414c;
  if (bVar1) {
    puVar6[1] = 0;
    puVar6[4] = 0;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x234) - puVar6[3]) {
      if ((puVar6[1] != 0) && (puVar6[1] - *(int *)(param_1 + 0x234) < 0)) {
        puVar6[1] = 0;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        puVar6[2] = iVar2 >> 2;
      }
      FUN_00029abc(param_1,puVar6,1);
      if (puVar6[1] == 0) {
        iVar3 = puVar6[2];
        iVar2 = DAT_0006414c;
        if (DAT_0006414c < 0) {
          iVar2 = DAT_0006414c + 3;
        }
        if (iVar3 < iVar2 >> 2) {
          puVar6[2] = iVar2 >> 2;
        }
        else if (iVar3 < DAT_0006414c * 900 >> 1) {
          puVar6[2] = iVar3 << 1;
        }
        else {
          puVar6[2] = DAT_0006414c * 900;
        }
        iVar2 = *(int *)(param_1 + 0x234);
        iVar3 = puVar6[2];
      }
      else {
        iVar2 = (puVar6[1] - *(int *)(param_1 + 0x234)) / 2;
        if (iVar2 < DAT_0006414c * 2) {
          iVar2 = DAT_0006414c * 2;
        }
        puVar6[2] = iVar2;
        iVar3 = *(int *)(param_1 + 0x234);
      }
      puVar6[3] = iVar2 + iVar3;
    }
    if (0 < *(int *)(param_1 + 600) - puVar6[3]) {
      *(undefined4 *)(param_1 + 600) = puVar6[3];
    }
  }
  if (local_2c[0] == 0) goto code_r0x0002ec4e;
  goto LAB_0002ec62;
code_r0x0002ec4e:
  iVar2 = DAT_0006414c;
  if (DAT_0006414c < 0) {
    iVar2 = DAT_0006414c + 3;
  }
  if ((int)puVar6[2] <= (iVar2 >> 2) * 8) goto LAB_0002eb64;
LAB_0002ec62:
  iVar2 = puVar6[4];
  if ((iVar2 == 0) && (iVar3 = FUN_00030da4(local_2c), iVar3 != 0)) {
    iVar2 = -0x10016;
  }
  if (bVar1) {
    sVar7 = *(short *)((int)puVar6 + 0x36);
  }
  else if ((local_2c[0] == 0) || (puVar6[1] == 0)) {
    sVar7 = 0;
  }
  else {
    sVar7 = *(short *)(puVar6 + 0xe);
  }
  if (((*(char *)(puVar6 + 0xd) != '\0') && (!bVar1)) && (puVar6[1] == 0)) {
    iVar3 = DAT_0006414c;
    if (DAT_0006414c < 0) {
      iVar3 = DAT_0006414c + 3;
    }
    if ((int)puVar6[2] <= (iVar3 >> 2) * 8) goto LAB_0002eb64;
  }
  if (((puVar6[8] == local_2c[0]) && (*(short *)(puVar6 + 10) == sVar7)) && (puVar6[0xc] == iVar2))
  goto LAB_0002eb64;
  if (((*(char *)(puVar6 + 0xd) != '\0') && (sVar7 == 0)) && (*(int *)(param_1 + 0x21a0) != 0)) {
    if (iVar2 == 0) {
      if (DAT_0007ad18 == 0) goto LAB_0002ecfe;
      uVar4 = 3;
      uVar5 = puVar6[2];
      uVar8 = CONCAT11(*(undefined1 *)((int)puVar6 + 0x36),*(undefined1 *)((int)puVar6 + 0x37));
    }
    else {
      uVar5 = puVar6[2];
      uVar8 = CONCAT11(*(undefined1 *)((int)puVar6 + 0x36),*(undefined1 *)((int)puVar6 + 0x37));
      uVar4 = 0;
    }
    FUN_0003cd9c(uVar4,
                 "CheckNATMapping: Failed to obtain NAT port mapping %p from router %#a external address %.4a internal port %5d interval %d error %d"
                 ,puVar6,param_1 + 0x219c,local_2c,uVar8,uVar5,iVar2);
  }
LAB_0002ecfe:
  *(short *)(puVar6 + 10) = sVar7;
  puVar6[8] = local_2c[0];
  uVar4 = 0;
  if (puVar6[1] != 0) {
    if (sVar7 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0003ded8((puVar6[1] - *(int *)(param_1 + 0x234)) + DAT_0006414c / 2);
    }
  }
  puVar6[0xb] = uVar4;
  puVar6[0xc] = iVar2;
  iVar2 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar2;
  if (iVar2 != *(int *)(param_1 + 0x24)) {
    FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "CheckNATMappings",*(int *)(param_1 + 0x24),iVar2);
  }
  if ((code *)puVar6[0x10] != (code *)0x0) {
    (*(code *)puVar6[0x10])(param_1,puVar6);
  }
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
    FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "CheckNATMappings",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  goto LAB_0002eb64;
}
