// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00070058、FUN_00070268、CONCAT24，操作全局量 LAB_000708be、LAB_0007098e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007080c
// 地址：0x7080c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0007080c(uint param_1,uint param_2,int param_3,int param_4,int param_5,ushort param_6,
                undefined4 *param_7,undefined2 *param_8)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int local_c8;
  uint local_c4;
  int local_c0;
  uint local_bc;
  short local_b0;
  undefined4 local_ac;
  undefined8 local_a4;
  ulonglong local_9c;
  longlong local_94;
  ushort auStack_8c [2];
  undefined1 auStack_88 [92];

  local_bc = (uint)(short)param_6;
  local_a4 = 0;
  memset(auStack_8c,0,0x5c);
  local_9c = 0;
  local_94 = 0;
  uVar13 = (ushort)param_5;
  uVar15 = param_2;
  local_c4 = local_bc;
  uVar11 = param_6;
  if (param_2 == 0) {
    sVar3 = FUN_00070058(0,param_3,param_4);
    *param_8 = 0;
    *param_7 = 0xffffffff;
    local_c8 = (int)(short)(sVar3 + 1);
    if (param_4 != 1) goto LAB_000708be;
    iVar16 = param_1 + 4;
    local_9c = 0;
    local_ac = 1;
  }
  else {
    if (param_5 == 1) {
      uVar12 = param_2 + 4;
    }
    else {
      uVar12 = param_2;
    }
    sVar3 = FUN_00070058(0,param_3,param_4);
    sVar4 = FUN_00070058(0,param_3,param_5,uVar12,local_bc,(int)(short)(uVar13 ^ 1));
    *param_8 = 0;
    local_c8 = (int)(short)(sVar3 + sVar4 + 1);
    *param_7 = 0xffffffff;
    if (param_4 == 1) {
      iVar16 = param_1 + 4;
      if (param_5 == 1) {
        uVar15 = param_2 + 4;
      }
      local_9c = 0;
      local_ac = 1;
    }
    else {
      if (param_5 == 1) {
        uVar15 = param_2 + 4;
      }
LAB_000708be:
      iVar16 = param_1 + 2;
      local_9c = (ulonglong)param_1;
      local_ac = 0;
      local_c4 = (uint)(short)(param_6 - 1);
      uVar11 = param_6 - 1;
    }
  }
  local_94 = 0;
  uVar9 = uVar11 & 1;
  if (uVar9 != 0) {
    local_c4 = (uint)(short)(uVar11 - 1);
  }
  uVar14 = param_2;
  uVar12 = param_2;
  if ((int)(local_c4 - 1) < 1) {
    iVar17 = 0;
    local_a4 = CONCAT44(local_a4._4_4_,param_4) & 0xffffffff0000ffff;
    if (param_3 == 0) {
      iVar17 = 0;
      local_c0 = 0;
LAB_0007098e:
      local_b0 = (byte)(&DAT_000be34c)[iVar17] + 1;
      if (param_2 != 0) goto LAB_000709a2;
      sVar3 = FUN_00070268(0,param_3,&local_a4,local_c0,auStack_8c,local_c4,2,&local_9c);
      sVar3 = local_b0 + sVar3;
      goto LAB_00070c30;
    }
    if (param_3 == 1) {
LAB_00070956:
      cVar1 = (&DAT_000be344)[iVar17];
      goto LAB_00070964;
    }
LAB_00070b4a:
    if (param_2 != 0) {
      local_c0 = 0;
      local_b0 = 2;
LAB_000709a2:
      if (param_5 != 0) goto LAB_000709a8;
      goto LAB_0007097c;
    }
    sVar3 = FUN_00070268(0,param_3,&local_a4,0,auStack_8c,local_c4,2,&local_9c);
    sVar3 = sVar3 + 2;
    local_c0 = 0;
LAB_00070bd8:
    iVar17 = (int)sVar3;
    if (uVar9 == 0) goto LAB_00070b10;
LAB_00070be4:
    sVar4 = FUN_00070058(0,param_3,local_ac,iVar16 + local_c4 * 2,1,0);
    sVar3 = sVar3 + sVar4;
    iVar17 = (int)sVar3;
    if (uVar12 == 0 || param_2 == 0) goto LAB_00070b10;
  }
  else {
    uVar10 = 0;
    iVar17 = 0;
    uVar8 = 0;
    do {
      uVar11 = *(ushort *)(iVar16 + uVar10 * 2);
      uVar2 = *(ushort *)(iVar16 + 2 + uVar10 * 2);
      uVar10 = uVar10 + 2;
      auStack_8c[uVar8 * 2] = uVar11;
      if ((short)uVar11 < 0) {
        uVar11 = -uVar11;
      }
      auStack_8c[uVar8 * 2 + 1] = uVar2;
      uVar8 = uVar10 & 0xffff;
      iVar5 = (int)(short)((uVar2 ^ (short)uVar2 >> 0xf) - ((short)uVar2 >> 0xf));
      if (iVar5 < (short)uVar11) {
        iVar5 = (int)(short)uVar11;
      }
      if (iVar17 < iVar5) {
        iVar17 = iVar5;
      }
    } while ((int)uVar8 < (int)(local_c4 - 1));
    local_a4 = CONCAT44(local_a4._4_4_,param_4) & 0xffffffff0000ffff;
    if (param_3 == 0) {
      if (iVar17 < 10) {
        cVar1 = (&DAT_000be338)[iVar17];
LAB_00070964:
        local_c0 = (int)(short)cVar1;
        iVar17 = (int)cVar1;
        if (local_c0 != -1) goto LAB_0007098e;
      }
    }
    else {
      if (param_3 != 1) goto LAB_00070b4a;
      if (iVar17 < 8) goto LAB_00070956;
    }
    if (param_2 == 0) {
      return local_c8;
    }
    local_c0 = -1;
    local_b0 = 1;
    if (param_5 == 0) {
LAB_0007097c:
      param_6 = param_6 - 1;
      uVar15 = uVar15 + 2;
      local_94 = (ulonglong)param_2 << 0x20;
      uVar8 = (int)(short)param_6;
    }
    else {
LAB_000709a8:
      uVar8 = local_bc;
    }
    if ((int)((uint)param_6 << 0x1f) < 0) {
      local_bc = (uint)(short)(param_6 - 1);
    }
    else {
      local_bc = uVar8;
    }
    if ((int)(local_bc - 1) < 1) {
      local_a4._0_6_ = CONCAT24(uVar13,(undefined4)local_a4);
      iVar17 = 0;
      local_a4 = (ulonglong)(uint6)local_a4;
      if (param_3 == 0) {
        iVar17 = 0;
        uVar14 = 0;
        goto LAB_00070b5a;
      }
      if (param_3 == 1) goto LAB_00070a2a;
LAB_00070a98:
      uVar13 = 1;
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      iVar17 = 0;
      uVar12 = 0;
      do {
        uVar11 = *(ushort *)(uVar15 + uVar14 * 2);
        uVar2 = *(ushort *)(uVar15 + 2 + uVar14 * 2);
        uVar14 = uVar14 + 2;
        uVar7 = uVar11;
        if ((short)uVar11 < 0) {
          uVar7 = -uVar11;
        }
        auStack_8c[(uVar12 + 1) * 2] = uVar11;
        iVar6 = (int)(short)((uVar2 ^ (short)uVar2 >> 0xf) - ((short)uVar2 >> 0xf));
        auStack_8c[(uVar12 + 1) * 2 + 1] = uVar2;
        uVar12 = uVar14 & 0xffff;
        iVar5 = (int)(short)uVar7;
        if ((short)uVar7 < iVar6) {
          iVar5 = iVar6;
        }
        if (iVar17 < iVar5) {
          iVar17 = iVar5;
        }
      } while ((int)uVar12 < (int)(local_bc - 1));
      local_a4._0_6_ = CONCAT24(uVar13,(undefined4)local_a4);
      local_a4 = (ulonglong)(uint6)local_a4;
      if (param_3 == 0) {
        if (9 < iVar17) {
          return local_c8;
        }
        cVar1 = (&DAT_000be338)[iVar17];
      }
      else {
        if (param_3 != 1) goto LAB_00070a98;
        if (7 < iVar17) {
          return local_c8;
        }
LAB_00070a2a:
        cVar1 = (&DAT_000be344)[iVar17];
      }
      iVar17 = (int)cVar1;
      uVar14 = (uint)(short)cVar1;
      if (uVar14 == 0xffffffff) {
        return local_c8;
      }
LAB_00070b5a:
      uVar13 = (ushort)(byte)(&DAT_000be34c)[iVar17];
    }
    if (local_c0 == -1) {
      return local_c8;
    }
    uVar12 = uVar8 & 1;
    if ((int)uVar8 < 0) {
      uVar12 = -uVar12;
    }
    sVar3 = FUN_00070268(0,param_3,&local_a4,local_c0,auStack_8c,local_c4,2,&local_9c);
    sVar3 = uVar13 + local_b0 + sVar3;
    if (param_2 == 0) {
LAB_00070c30:
      goto LAB_00070bd8;
    }
    sVar4 = FUN_00070268(0,param_3,(int)&local_a4 + 4,uVar14,auStack_88,local_bc,2,&local_94);
    sVar3 = sVar3 + sVar4;
    iVar17 = (int)sVar3;
    if (uVar9 != 0) goto LAB_00070be4;
    if (uVar12 == 0 || param_2 == 0) goto LAB_00070b10;
  }
  sVar4 = FUN_00070058(0,param_3,param_5,uVar15 + local_bc * 2,1,0);
  iVar17 = (int)(short)(sVar3 + sVar4);
LAB_00070b10:
  if (iVar17 < local_c8) {
    *param_8 = 0x10;
    *(short *)((int)param_7 + 2) = (short)uVar14;
    *(short *)param_7 = (short)local_c0;
    return iVar17;
  }
  return local_c8;
}
