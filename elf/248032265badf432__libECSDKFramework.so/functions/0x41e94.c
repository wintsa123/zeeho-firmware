// 功能：构造 ECAudioPlayManage 对象。
// 名称：ECAudioPlayManage
// 地址：0x41e94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage() */

ECAudioPlayManage * __thiscall
ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage(ECAudioPlayManage *this)

{
  int iVar1;
  ECAudioPlayManage *pEVar2;
  ECAudioPlayManage *pEVar3;
  ECAudioPlayManage *pEVar4;
  ECAudioPlayManage *pEVar5;
  ECAudioPlayManage *pEVar6;
  ECAudioPlayManage *pEVar7;
  ECAudioPlayManage *pEVar8;
  ECAudioPlayManage *pEVar9;
  undefined4 ***local_58;
  undefined4 ***local_54;
  undefined4 ***local_50;
  undefined4 ***local_4c;
  undefined4 ***local_48;
  undefined4 ***local_44;
  undefined4 ***local_40;
  undefined4 ***local_3c;
  undefined4 ***local_38;
  undefined4 ***local_34;
  undefined4 ***local_30;
  undefined4 ***local_2c [2];

  pEVar9 = this + 0x1c;
  pEVar8 = this + 0x34;
  pEVar6 = this + 100;
  pEVar7 = this + 0x18;
  *(ECAudioPlayManage **)(this + 0xc) = this + 4;
  *(ECAudioPlayManage **)(this + 0x10) = this + 4;
  *(ECAudioPlayManage **)(this + 0x24) = pEVar9;
  *(ECAudioPlayManage **)(this + 0x54) = this + 0x4c;
  *(ECAudioPlayManage **)(this + 0x58) = this + 0x4c;
  *(ECAudioPlayManage **)(this + 0x28) = pEVar9;
  *(ECAudioPlayManage **)(this + 0x3c) = pEVar8;
  *(ECAudioPlayManage **)(this + 0x40) = pEVar8;
  *(ECAudioPlayManage **)(this + 0x6c) = pEVar6;
  *(ECAudioPlayManage **)(this + 0x70) = pEVar6;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x90] = (ECAudioPlayManage)0x0;
  local_2c[0] = (undefined4 ***)0x1;
  *(undefined4 *)(this + 0x94) = 0;
  local_58 = local_2c;
  iVar1 = FUN_00041d1c(pEVar7,pEVar9,&local_58);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(iVar1 + 0x14) = 0;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x2;
  pEVar2 = pEVar9;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x20);
  if (*(ECAudioPlayManage **)(this + 0x20) == (ECAudioPlayManage *)0x0) {
LAB_00041f50:
    local_54 = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(pEVar7,pEVar2,&local_54);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 2) {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar5;
    } while (pEVar5 != (ECAudioPlayManage *)0x0);
    if ((pEVar9 == pEVar2) || (2 < *(int *)(pEVar2 + 0x10))) goto LAB_00041f50;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x0;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x4;
  pEVar2 = pEVar9;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x20);
  if (*(ECAudioPlayManage **)(this + 0x20) == (ECAudioPlayManage *)0x0) {
LAB_00041f96:
    local_50 = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(pEVar7,pEVar2,&local_50);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 4) {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar5;
    } while (pEVar5 != (ECAudioPlayManage *)0x0);
    if ((pEVar9 == pEVar2) || (4 < *(int *)(pEVar2 + 0x10))) goto LAB_00041f96;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x0;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x8;
  pEVar2 = pEVar9;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x20);
  if (*(ECAudioPlayManage **)(this + 0x20) == (ECAudioPlayManage *)0x0) {
LAB_00041fdc:
    local_4c = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(pEVar7,pEVar2,&local_4c);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 8) {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar5;
    } while (pEVar5 != (ECAudioPlayManage *)0x0);
    if ((pEVar9 == pEVar2) || (8 < *(int *)(pEVar2 + 0x10))) goto LAB_00041fdc;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x0;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x1;
  pEVar2 = pEVar8;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x38);
  if (*(ECAudioPlayManage **)(this + 0x38) == (ECAudioPlayManage *)0x0) {
LAB_00042022:
    local_48 = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(this + 0x30,pEVar2,&local_48);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 1) {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar7;
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
    if ((pEVar8 == pEVar2) || (1 < *(int *)(pEVar2 + 0x10))) goto LAB_00042022;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x1;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x2;
  pEVar2 = pEVar8;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x38);
  if (*(ECAudioPlayManage **)(this + 0x38) == (ECAudioPlayManage *)0x0) {
LAB_00042068:
    local_44 = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(this + 0x30,pEVar2,&local_44);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 2) {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar7;
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
    if ((pEVar8 == pEVar2) || (2 < *(int *)(pEVar2 + 0x10))) goto LAB_00042068;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x1;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x4;
  pEVar2 = pEVar8;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x38);
  if (*(ECAudioPlayManage **)(this + 0x38) == (ECAudioPlayManage *)0x0) {
LAB_000420ae:
    local_40 = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(this + 0x30,pEVar2,&local_40);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 4) {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar7;
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
    if ((pEVar8 == pEVar2) || (4 < *(int *)(pEVar2 + 0x10))) goto LAB_000420ae;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x1;
  DataMemoryBarrier(0x1b);
  local_2c[0] = (undefined4 ***)0x8;
  pEVar2 = pEVar8;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x38);
  if (*(ECAudioPlayManage **)(this + 0x38) == (ECAudioPlayManage *)0x0) {
LAB_000420f4:
    local_3c = local_2c;
    pEVar2 = (ECAudioPlayManage *)FUN_00041d1c(this + 0x30,pEVar2,&local_3c);
  }
  else {
    do {
      if (*(int *)(pEVar4 + 0x10) < 8) {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 0xc);
      }
      else {
        pEVar7 = *(ECAudioPlayManage **)(pEVar4 + 8);
        pEVar2 = pEVar4;
      }
      pEVar4 = pEVar7;
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
    if ((pEVar8 == pEVar2) || (8 < *(int *)(pEVar2 + 0x10))) goto LAB_000420f4;
  }
  DataMemoryBarrier(0x1b);
  pEVar2[0x14] = (ECAudioPlayManage)0x1;
  DataMemoryBarrier(0x1b);
  pEVar5 = *(ECAudioPlayManage **)(this + 0x68);
  local_2c[0] = (undefined4 ***)0x1;
  pEVar2 = pEVar6;
  pEVar9 = pEVar5;
  pEVar8 = pEVar6;
  pEVar7 = pEVar6;
  pEVar4 = pEVar6;
  if (pEVar5 == (ECAudioPlayManage *)0x0) {
LAB_0004213a:
    local_38 = local_2c;
    iVar1 = FUN_00041db4(this + 0x60,pEVar2,&local_38);
    pEVar5 = *(ECAudioPlayManage **)(this + 0x68);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (pEVar5 != (ECAudioPlayManage *)0x0) goto LAB_0004215e;
LAB_0004217e:
    local_2c[0] = (undefined4 ***)0x2;
    local_34 = local_2c;
    iVar1 = FUN_00041db4(this + 0x60,pEVar4,&local_34);
    pEVar5 = *(ECAudioPlayManage **)(this + 0x68);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (pEVar5 != (ECAudioPlayManage *)0x0) goto LAB_0004219e;
LAB_000421be:
    local_2c[0] = (undefined4 ***)0x4;
    local_30 = local_2c;
    iVar1 = FUN_00041db4(this + 0x60,pEVar7,&local_30);
    pEVar5 = *(ECAudioPlayManage **)(this + 0x68);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (pEVar5 != (ECAudioPlayManage *)0x0) goto LAB_000421de;
  }
  else {
    do {
      if (*(int *)(pEVar9 + 0x10) < 1) {
        pEVar3 = *(ECAudioPlayManage **)(pEVar9 + 0xc);
      }
      else {
        pEVar3 = *(ECAudioPlayManage **)(pEVar9 + 8);
        pEVar2 = pEVar9;
      }
      pEVar9 = pEVar3;
    } while (pEVar3 != (ECAudioPlayManage *)0x0);
    if ((pEVar6 == pEVar2) || (1 < *(int *)(pEVar2 + 0x10))) goto LAB_0004213a;
    *(undefined4 *)(pEVar2 + 0x14) = 0;
LAB_0004215e:
    pEVar2 = pEVar5;
    do {
      if (*(int *)(pEVar2 + 0x10) < 2) {
        pEVar9 = *(ECAudioPlayManage **)(pEVar2 + 0xc);
      }
      else {
        pEVar9 = *(ECAudioPlayManage **)(pEVar2 + 8);
        pEVar4 = pEVar2;
      }
      pEVar2 = pEVar9;
    } while (pEVar9 != (ECAudioPlayManage *)0x0);
    if ((pEVar6 == pEVar4) || (2 < *(int *)(pEVar4 + 0x10))) goto LAB_0004217e;
    *(undefined4 *)(pEVar4 + 0x14) = 0;
LAB_0004219e:
    pEVar2 = pEVar5;
    do {
      if (*(int *)(pEVar2 + 0x10) < 4) {
        pEVar4 = *(ECAudioPlayManage **)(pEVar2 + 0xc);
      }
      else {
        pEVar4 = *(ECAudioPlayManage **)(pEVar2 + 8);
        pEVar7 = pEVar2;
      }
      pEVar2 = pEVar4;
    } while (pEVar4 != (ECAudioPlayManage *)0x0);
    if ((pEVar6 == pEVar7) || (4 < *(int *)(pEVar7 + 0x10))) goto LAB_000421be;
    *(undefined4 *)(pEVar7 + 0x14) = 0;
LAB_000421de:
    do {
      if (*(int *)(pEVar5 + 0x10) < 8) {
        pEVar2 = *(ECAudioPlayManage **)(pEVar5 + 0xc);
      }
      else {
        pEVar2 = *(ECAudioPlayManage **)(pEVar5 + 8);
        pEVar8 = pEVar5;
      }
      pEVar5 = pEVar2;
    } while (pEVar2 != (ECAudioPlayManage *)0x0);
    if ((pEVar6 != pEVar8) && (*(int *)(pEVar8 + 0x10) < 9)) goto LAB_00042214;
  }
  local_30 = (undefined4 ***)0x8;
  local_2c[0] = &local_30;
  pEVar8 = (ECAudioPlayManage *)FUN_00041db4(this + 0x60,pEVar8,local_2c);
LAB_00042214:
  *(undefined4 *)(pEVar8 + 0x14) = 0;
  return this;
}
