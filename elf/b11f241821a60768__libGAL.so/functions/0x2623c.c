// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、FUN_00028a74、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c，操作全局量 DAT_0005553c、LAB_000266a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002623c
// 地址：0x2623c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffde28 : 0x0002644c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002623c(int param_1,void *param_2,void *param_3,void *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined1 *puVar11;
  undefined **ppuVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int local_21f4;
  int iStack_21f0;
  int local_21ec;
  int local_21e8;
  int local_21e4;
  int local_21e0;
  int local_21dc;
  int local_21d8;
  int local_21d4;
  int local_21d0;
  int local_21cc;
  undefined4 auStack_21c8 [5];
  undefined4 uStack_21b4;
  undefined1 local_21b0;
  undefined4 local_21ac;
  undefined4 local_21a8;
  undefined *local_21a4;
  int *local_21a0 [4];
  undefined1 auStack_2190 [8];
  undefined4 local_2188;
  uint local_2170;
  uint local_214c;
  int local_2114;
  int local_1f74;
  int iStack_1f70;
  int iStack_1f6c;
  int iStack_1f68;
  undefined4 local_1f5c;
  undefined4 uStack_1f58;
  undefined4 local_1f54;
  undefined2 local_1f4c;
  undefined4 local_1f48;
  int local_1f0c;
  int iStack_1f08;
  int iStack_1f04;
  int iStack_1f00;
  undefined4 uStack_b98;
  undefined1 auStack_b90 [8];
  undefined4 local_b88;
  uint uStack_b70;
  uint uStack_b6c;
  undefined4 uStack_b4c;
  uint uStack_b34;
  uint uStack_b30;
  undefined4 uStack_b14;
  int iStack_b10;
  int iStack_b0c;
  int local_988 [601];

  local_21e8 = 0;
  local_21e4 = 0;
  local_21e0 = 0;
  local_21dc = 0;
  local_21f4 = 0;
  DAT_0005553c = DAT_0005553c + 1;
  if (param_1 == 0) {
    ppuVar12 = &__DT_PLTGOT;
    iVar3 = gcoOS_GetTLS(local_21a0);
    if (iVar3 < 0) {
LAB_000266a4:
      if (local_21f4 != 0) {
        FUN_00028a74(0);
      }
      goto LAB_000265fe;
    }
    iVar3 = *local_21a0[0];
    if (iVar3 == 2) {
      iVar3 = gcoHAL_QuerySeparated2D(0);
      if (iVar3 != 1) {
        iVar3 = *local_21a0[0];
        goto LAB_0002667a;
      }
      iVar3 = FUN_0001f6e0(0);
      if (iVar3 != 1) {
        iVar3 = *local_21a0[0];
        goto LAB_0002667a;
      }
      param_1 = local_21a0[0][3];
      if (param_1 == 0) {
        iVar3 = FUN_0002700c(*(undefined4 *)(ppuVar12[0xfb] + 4),1,local_21a0[0] + 3);
        if (iVar3 < 0) goto LAB_000266a4;
        DAT_0005553c = DAT_0005553c + 1;
        param_1 = local_21a0[0][3];
      }
    }
    else {
LAB_0002667a:
      if (iVar3 == 4) {
        iVar3 = -1;
        goto LAB_000266a4;
      }
      if (local_21a0[0][2] == 0) {
        iVar3 = FUN_0002700c(*(undefined4 *)(ppuVar12[0xfb] + 4),1,local_21a0[0] + 2);
        if ((iVar3 < 0) ||
           ((*local_21a0[0] != 2 &&
            ((iVar3 = FUN_00029c94(local_21a0[0][2],0,0), iVar3 < 0 ||
             (iVar3 = FUN_00026b2c(local_21a0[0][2],1), iVar3 < 0)))))) goto LAB_000266a4;
        DAT_0005553c = DAT_0005553c + 1;
      }
      param_1 = local_21a0[0][1];
      if (param_1 == 0) {
        param_1 = local_21a0[0][2];
        local_21a0[0][1] = param_1;
      }
    }
    DAT_0005553c = DAT_0005553c + 1;
  }
  if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
LAB_000265ee:
    iVar3 = -0xd;
  }
  else {
    uVar6 = *(uint *)((int)param_4 + 8);
    if (uVar6 < 0x1fa) {
      if (uVar6 < 0x1f8) {
        if (1 < uVar6 - 0x1f6) goto LAB_000265ee;
        iVar8 = 3;
      }
      else {
        iVar8 = 2;
      }
    }
    else {
      if (1 < uVar6 - 0x1fa) goto LAB_000265ee;
      iVar8 = 1;
    }
    local_21dc = param_5[3];
    local_21e4 = param_5[1];
    local_21e8 = *param_5 >> 1;
    local_21e0 = local_21e8 + (param_5[2] - *param_5 >> 1);
    piVar9 = local_988;
    memcpy(local_21a0,param_2,0x2178);
    memcpy(auStack_b90,param_4,0x1f8);
    uStack_b98 = 1;
    local_21a0[0] = (int *)0x0;
    local_1f48 = 0;
    local_1f74 = local_21e8;
    iStack_1f70 = local_21e4;
    iStack_1f6c = local_21e0;
    iStack_1f68 = local_21dc;
    local_1f5c = 0;
    uStack_1f58 = 0;
    local_1f54 = 0;
    local_1f4c = 0xcccc;
    memcpy(auStack_2190,param_3,0x1f8);
    iVar1 = local_21dc;
    iVar5 = local_21e0;
    iVar3 = local_21e4;
    local_1f0c = local_21e8;
    iStack_1f08 = local_21e4;
    iStack_1f04 = local_21e0;
    iStack_1f00 = local_21dc;
    piVar10 = piVar9;
    *piVar9 = local_21e8;
    piVar9[1] = iVar3;
    piVar9[2] = iVar5;
    piVar9[3] = iVar1;
    if (iVar8 == 1) {
      *(undefined4 *)(param_1 + 0x864) = 1;
      iVar3 = FUN_0002b858(param_1,local_21a0,6,0,0,1,&local_21e8);
LAB_0002663c:
      *(undefined4 *)(param_1 + 0x864) = 0;
      if ((local_21f4 != 0) && (iVar8 = FUN_00028a74(param_1), iVar3 == 0)) {
        iVar3 = iVar8;
      }
      goto LAB_000265fe;
    }
    iVar3 = FUN_0002883c(param_1,*(undefined4 *)((int)param_4 + 0x20),
                         *(undefined4 *)((int)param_4 + 0x24),0xd1,
                         *(undefined4 *)((int)param_4 + 0x1e0),&local_21f4);
    if (-1 < iVar3) {
      if (iVar8 == 2) {
        iStack_b10 = *(int *)(local_21f4 + 0x7c);
        uStack_b34 = *(uint *)(local_21f4 + 0x44);
      }
      else {
        iStack_b10 = *(int *)(local_21f4 + 0x7c);
        iStack_b0c = iStack_b10 + (*(uint *)(local_21f4 + 0x98) >> 1);
        uStack_b34 = *(uint *)(local_21f4 + 0x44) >> 1;
        uStack_b30 = *(uint *)(local_21f4 + 0x44) >> 1;
      }
      *(undefined4 *)(param_1 + 0x864) = 1;
      iVar3 = FUN_0002b858(param_1,local_21a0,6,0,0,1,&local_21e8);
      iVar2 = local_21cc;
      iVar1 = local_21d4;
      iVar5 = local_21e0;
      if (-1 < iVar3) {
        piVar9 = &local_21d8;
        iVar7 = local_21dc - local_21e4;
        local_1f74 = local_21e8;
        iStack_1f70 = local_21e4;
        iStack_1f6c = local_21e0;
        iStack_1f68 = local_21dc;
        iVar3 = iVar7 >> 1;
        iStack_21f0 = local_21e8 << 0x10;
        local_21ec = local_21e4 << 0x10;
        local_21d0 = local_21e0;
        local_21d8 = local_21e8;
        puVar13 = auStack_21c8;
        local_1f0c = local_21e8;
        iStack_1f08 = local_21d4;
        iStack_1f04 = local_21e0;
        iStack_1f00 = local_21cc;
        local_21d4 = local_21e4 >> 1;
        local_21cc = (local_21e4 >> 1) + iVar3;
        *piVar10 = local_21e8;
        piVar10[1] = iVar1;
        piVar10[2] = iVar5;
        piVar10[3] = iVar2;
        puVar14 = puVar13;
        *(undefined1 *)(puVar13 + 1) = 3;
        auStack_21c8[0] = 2;
        puVar13[3] = 1;
        uVar4 = FUN_00031640(1,iVar7,iVar3);
        local_21a8 = 1;
        local_21b0 = 1;
        iVar5 = piVar9[2] - local_21d8;
        uStack_21b4 = 2;
        puVar14[2] = uVar4;
        iVar3 = local_21e0 - local_21e8;
        puVar14[4] = &DAT_000381d4;
        local_21ac = FUN_00031640(1,iVar3,iVar5);
        local_21a4 = &DAT_00038448;
        if (iVar8 == 2) {
          memcpy(auStack_2190,param_4,0x1f8);
          local_2188 = 0x45b;
          local_2114 = *(int *)(local_21f4 + 0x7c);
          local_2170 = local_2170 >> 1;
          local_214c = *(uint *)(local_21f4 + 0x44);
          uStack_b70 = uStack_b70 >> 1;
          uStack_b6c = uStack_b6c >> 1;
          uStack_b14 = *(undefined4 *)((int)param_4 + 0x80);
          uStack_b4c = *(undefined4 *)((int)param_4 + 0x5c);
          local_b88 = 0x45b;
          iVar3 = FUN_00024238(param_1,local_21a0,2,&uStack_21b4,puVar14,auStack_2190,&local_21e8,
                               &iStack_21f0,&local_21ec,auStack_b90,piVar9,1,uStack_b14,local_2170,
                               uStack_b4c);
        }
        else {
          memcpy(auStack_2190,param_4,0x1f8);
          local_2188 = 0x2bd;
          puVar11 = auStack_b90;
          local_2114 = *(int *)(local_21f4 + 0x7c);
          local_2170 = local_2170 >> 1;
          uStack_b6c = uStack_b6c >> 1;
          uStack_b70 = uStack_b70 >> 1;
          local_214c = *(uint *)(local_21f4 + 0x44) >> 1;
          local_b88 = 0x2bd;
          uStack_b14 = *(undefined4 *)((int)param_4 + 0x80);
          uStack_b4c = *(undefined4 *)((int)param_4 + 0x5c);
          iVar3 = FUN_00024238(param_1,local_21a0,2,&uStack_21b4,puVar14,auStack_2190,&local_21e8,
                               &iStack_21f0,&local_21ec,puVar11,piVar9,1);
          if (iVar3 < 0) goto LAB_000265f2;
          uStack_b14 = *(undefined4 *)((int)param_4 + 0x84);
          uStack_b4c = *(undefined4 *)((int)param_4 + 0x60);
          local_2114 = *(int *)(local_21f4 + 0x7c) + (*(uint *)(local_21f4 + 0x98) >> 1);
          local_214c = *(uint *)(local_21f4 + 0x44) >> 1;
          iVar3 = FUN_00024238(param_1,local_21a0,2,&uStack_21b4,puVar14,auStack_2190,&local_21e8,
                               &iStack_21f0,&local_21ec,puVar11,piVar9,1);
        }
        if (-1 < iVar3) goto LAB_0002663c;
      }
    }
  }
LAB_000265f2:
  *(undefined4 *)(param_1 + 0x864) = 0;
  if (local_21f4 != 0) {
    FUN_00028a74(param_1);
  }
LAB_000265fe:
  gcoOS_DebugStatus2Name(iVar3);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar3;
}
