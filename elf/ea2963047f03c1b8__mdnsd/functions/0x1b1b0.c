// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033204、FUN_00034734、FUN_0003cd9c、FUN_00034170、FUN_00031012，使用字符串 "Sleep Proxy granted lease time %4d seconds, u…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001b1b0
// 地址：0x1b1b0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001b1b0(int param_1,short *param_2,undefined4 param_3,void *param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined1 auStack_26b8 [20];
  undefined1 auStack_26a4 [4];
  undefined1 auStack_26a0 [4];
  undefined2 local_269c;
  undefined4 local_2698;
  undefined4 local_2694;
  int local_2680;
  undefined1 auStack_2320 [4];
  undefined2 local_231c;
  undefined2 local_231a;
  undefined2 local_2318;
  undefined2 local_2316;
  undefined1 auStack_2314 [8944];

  if (param_5 != 0) {
    iVar4 = FUN_00033204(param_2,param_3,8);
    if (iVar4 == 0) {
      iVar4 = 0xe10;
    }
    else {
      iVar4 = FUN_00034734(param_1,param_2,iVar4,param_3,0,0x80,param_1 + 0x7fdc);
      if (((iVar4 == 0) || (*(char *)(param_1 + 0x7fe0) == -0x10)) ||
         (*(short *)(param_1 + 0x7fe2) != 0x29)) {
        iVar4 = 0xe10;
      }
      else {
        iVar4 = 0xe10;
        iVar10 = *(int *)(param_1 + 0x8000);
        uVar3 = *(ushort *)(param_1 + 0x7fec);
        for (psVar11 = (short *)(iVar10 + 4); psVar11 < (short *)(uVar3 + 4 + iVar10);
            psVar11 = psVar11 + 0xc) {
          if ((*psVar11 == 2) && (iVar4 = *(int *)(psVar11 + 2), DAT_0007ad18 != 0)) {
            FUN_0003cd9c(2,"Sleep Proxy granted lease time %4d seconds, updateid %d, InterfaceID %p"
                         ,iVar4,CONCAT11((char)*param_2,*(undefined1 *)((int)param_2 + 1)),param_5);
          }
        }
      }
      *(undefined1 *)(param_1 + 0x7fe0) = 0;
    }
    iVar10 = *(int *)(param_1 + 0x2170);
    if (iVar10 != 0) {
      uVar5 = FUN_00034170(iVar10 + 4,*(int *)(iVar10 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,"mDNSCoreReceiveUpdateR ERROR m->CurrentRecord already set %s",uVar5);
    }
    *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
    puVar13 = (undefined4 *)(param_1 + 0x2170);
    while (puVar12 = (undefined4 *)*puVar13, puVar12 != (undefined4 *)0x0) {
      if (puVar12[7] != param_5) {
        if (puVar12[7] == 0) {
          if ((*(char *)((int)puVar12 + 0x4a) != '\0') ||
             (iVar10 = FUN_00031012(puVar12[8]), iVar10 != 0)) goto LAB_0001b3ec;
          goto LAB_0001b4d8;
        }
        goto LAB_0001b4be;
      }
LAB_0001b3ec:
      if (*(short *)((int)puVar12 + 0xf2) == *param_2) {
        uVar7 = FUN_00011d68(param_1,param_5,1);
        if (uVar7 < 0x40) {
          puVar12[(uVar7 >> 5) + 0x3d] = puVar12[(uVar7 >> 5) + 0x3d] & ~(1 << (uVar7 & 0x1f));
        }
        iVar9 = puVar12[0x3d];
        iVar10 = puVar12[0x3e];
        if (iVar10 == 0 && iVar9 == 0) {
          *(undefined2 *)((int)puVar12 + 0xf2) = 0;
        }
        iVar8 = DAT_0006414c * iVar4 + *(int *)(param_1 + 0x234);
        if (iVar8 == 0) {
          iVar8 = 1;
        }
        puVar12[0x3b] = iVar8;
        if (DAT_0007ad18 != 0) {
          if (*(int *)((int)puVar12 + 0x4e) == 0) {
            pcVar14 = "registered";
          }
          else {
            pcVar14 = "transferred";
          }
          uVar1 = *(undefined1 *)((int)puVar12 + 0xf2);
          uVar2 = *(undefined1 *)((int)puVar12 + 0xf3);
          uVar5 = FUN_00034170(puVar12 + 1,puVar12[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(2,"Sleep Proxy %s record %5d 0x%x 0x%x (%d) %s",pcVar14,iVar4,iVar10,iVar9,
                       CONCAT11(uVar1,uVar2),uVar5);
        }
        if (*(int *)((int)puVar12 + 0x4e) != 0) {
          *(undefined4 *)((int)puVar12 + 0x4e) = 0;
          *(undefined2 *)((int)puVar12 + 0x52) = 0;
          *(undefined1 *)(puVar12 + 0x22) = 0;
          FUN_00019928(param_1,puVar12);
        }
      }
LAB_0001b4d8:
      if ((undefined4 *)*puVar13 == puVar12) {
LAB_0001b4be:
        *puVar13 = *puVar12;
      }
    }
    uVar5 = FUN_00015ece(param_1,param_5);
    memcpy(auStack_26b8,param_4,0x14);
    FUN_000129a2(auStack_26b8,uVar5);
    FUN_000321ce(auStack_2320,0,0x84);
    FUN_00031a66(auStack_26a4,0,0,0x29,0x1194,0x20,0,0,0);
    local_269c = 0x5a0;
    local_2694 = 0x180018;
    uVar6 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),param_5);
    FUN_000136fa(param_1,uVar6,local_2680 + 4);
    if (DAT_0007ad18 != 0) {
      uVar6 = FUN_00034170(auStack_26a0,local_2680 + 4,param_1 + 0x2f);
      FUN_0003cd9c(2,"Generated OPT record : %s",uVar6);
    }
    iVar4 = 0x22ec;
    if ((local_231a != 0 || local_2318 != 0) || local_2316 != 0) {
      iVar4 = 0x5a0;
    }
    iVar4 = FUN_00033c5c(auStack_2320,auStack_2314,&local_2316,auStack_26a0,local_2698,
                         auStack_2314 + iVar4);
    if (iVar4 == 0) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,"mDNSGenerateOwnerOptForInterface: Failed to generate owner OPT record");
      }
    }
    else {
      iVar4 = iVar4 - (int)auStack_2314;
      local_231c = CONCAT11((undefined1)local_231c,local_231c._1_1_);
      local_231a = CONCAT11((undefined1)local_231a,local_231a._1_1_);
      local_2318 = CONCAT11((undefined1)local_2318,local_2318._1_1_);
      local_2316 = CONCAT11((undefined1)local_2316,local_2316._1_1_);
      if (iVar4 != 0) {
        FUN_000129aa(uVar5,auStack_2320,iVar4 + 0xc);
      }
    }
  }
  if (*(int *)(param_1 + 0x288) != 0) {
    *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(param_1 + 0x234);
  }
  return;
}
