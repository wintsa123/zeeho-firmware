// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、FUN_00087e38、FUN_0007c840、FUN_0005d338、FUN_0007da6c，操作全局量 LAB_0005b9f8、LAB_0005b9b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b740
// 地址：0x5b740
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005b740(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  ushort *puVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int *piVar14;
  int iVar15;
  short *psVar17;
  short *psVar16;
  int *piVar18;
  undefined4 *puVar19;
  int local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*param_1 == 8000) {
    if (param_4 != 0x50) goto LAB_0005b9f8;
    iVar11 = 8;
    local_58 = 8;
  }
  else {
    if (param_4 != 0xa0) {
LAB_0005b9f8:
      uVar7 = 0xffffffff;
LAB_0005b9b8:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar7);
      }
      return;
    }
    iVar11 = 0x10;
    local_58 = 0x10;
  }
  if (param_1[0x51] < param_1[0x4f]) {
    sVar3 = (short)param_1[0x51];
    uVar4 = FUN_00087e38((short)((short)param_1[0x4f] - sVar3) * 0x1f,
                         (int)(short)((short)param_1[0x50] - sVar3));
    puVar8 = (ushort *)(param_1 + 0x4d);
    uVar10 = (uint)*puVar8;
    if (uVar10 < (uVar4 & 0xffff)) {
      uVar4 = uVar10 + 1;
      uVar10 = uVar4 & 0xffff;
      *puVar8 = (ushort)uVar4;
    }
    else if ((uVar4 & 0xffff) < uVar10) {
      uVar4 = uVar10 - 1;
      uVar10 = uVar4 & 0xffff;
      *puVar8 = (ushort)uVar4;
    }
    uVar2 = *(ushort *)(&DAT_00093ab4 + uVar10 * 2);
    if (param_4 != 0) {
      iVar5 = 0;
      do {
        if (param_3 != (int *)0x0) {
          iVar1 = iVar5 * 2;
          piVar14 = param_2;
          do {
            piVar18 = piVar14 + 1;
            iVar12 = *piVar14;
            iVar15 = (int)((uint)uVar2 * (int)*(short *)(iVar12 + iVar1)) >> 0xc;
            if (iVar15 < 0x8000) {
              if (iVar15 < -0x8000) {
                iVar15 = 0x8000;
              }
              *(short *)(iVar12 + iVar1) = (short)iVar15;
            }
            else {
              *(undefined2 *)(iVar12 + iVar1) = 0x7fff;
            }
            piVar14 = piVar18;
          } while (piVar18 != param_2 + (int)param_3);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != param_4);
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x4d) = 0;
  }
  psVar13 = (short *)*param_2;
  sVar3 = *(short *)((int)param_1 + 0x12e);
  if (0 < sVar3) {
    param_3 = param_1 + 0x3b;
  }
  if (sVar3 < 1) {
    param_3 = param_1 + 0x31;
  }
  piVar14 = param_3 + -1;
  psVar6 = psVar13;
  do {
    iVar5 = 0;
    psVar16 = psVar6;
    do {
      psVar17 = psVar16 + 1;
      iVar1 = (int)*psVar16 * (int)*psVar16;
      if (iVar5 < iVar1) {
        iVar5 = iVar1;
      }
      psVar16 = psVar17;
    } while (psVar17 != psVar6 + (local_58 - 1U & 0xffff) + 1);
    piVar14 = piVar14 + 1;
    *piVar14 = iVar5;
    psVar6 = psVar6 + iVar11;
  } while (piVar14 != param_3 + 9);
  if (sVar3 < 1) {
    piVar14 = param_1 + 0x27;
  }
  else {
    piVar14 = param_1 + 0x2c;
  }
  piVar14 = piVar14 + -1;
  iVar11 = 0;
  if (*param_1 == 16000) goto LAB_0005b974;
  do {
    puVar19 = (undefined4 *)((int)psVar13 + iVar11);
    local_4c = *puVar19;
    uStack_48 = puVar19[1];
    uStack_44 = puVar19[2];
    uStack_40 = puVar19[3];
    local_3c = puVar19[4];
    uStack_38 = puVar19[5];
    uStack_34 = puVar19[6];
    uStack_30 = puVar19[7];
    while( true ) {
      iVar11 = iVar11 + 0x20;
      iVar5 = FUN_0007c840(&local_4c,&local_4c,0x10,4);
      piVar14 = piVar14 + 1;
      *piVar14 = iVar5;
      if (iVar11 == 0xa0) {
        iVar11 = *param_2;
        if (*(short *)((int)param_1 + 0x12e) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 2;
        }
        *(undefined2 *)((int)param_1 + 0x12e) = uVar9;
        FUN_0005d338(param_1 + 0x58,iVar11,param_4);
        uVar7 = 0;
        goto LAB_0005b9b8;
      }
      psVar13 = (short *)*param_2;
      if (*param_1 != 16000) break;
LAB_0005b974:
      FUN_0007da6c(psVar13 + iVar11,0x20,&local_4c,param_1 + 0xf);
    }
  } while( true );
}
