// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、memcpy、memset、sqlite3_free，操作全局量 LAB_00028d36，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028bbc
// 地址：0x28bbc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00028bbc(int *param_1,void *param_2,uint param_3,undefined4 param_4,uint param_5,int param_6
                )

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined1 auStack_70 [4];
  uint local_6c;
  int *local_60;
  uint local_58;
  int iStack_54;
  uint local_38;
  int local_34;
  int local_30;

  uVar3 = param_1[2];
  if (0 < (int)uVar3) {
    param_6 = param_6 + ((int)param_3 >> 0x1f) + (uint)CARRY4(param_5,param_3);
    iVar4 = (int)uVar3 >> 0x1f;
    bVar16 = uVar3 < param_5 + param_3;
    if ((int)((iVar4 - param_6) - (uint)bVar16) < 0 !=
        (SBORROW4(iVar4,param_6) != SBORROW4(iVar4 - param_6,(uint)bVar16))) {
      memcpy(auStack_70,param_1,0x48);
      iVar2 = param_1[0x10];
      uVar3 = param_1[0xe];
      iVar8 = param_1[0xf];
      uVar12 = param_1[6];
      iVar14 = param_1[7];
      uVar5 = param_1[1];
      piVar10 = (int *)param_1[4];
      memset(param_1,0,0x48);
      iVar4 = (**(code **)(iVar8 + 0x18))(iVar8,iVar2,param_1,uVar3 & 0x87f7f,0);
      if (iVar4 != 0) {
LAB_00028d36:
        if (*param_1 != 0) {
          (**(code **)(*param_1 + 4))(param_1);
        }
        local_6c = uVar5;
        local_60 = piVar10;
        local_58 = uVar12;
        iStack_54 = iVar14;
        local_38 = uVar3;
        local_34 = iVar8;
        local_30 = iVar2;
        memcpy(param_1,auStack_70,0x48);
        return iVar4;
      }
      if (piVar10 != (int *)0x0) {
        iVar15 = (int)uVar5 >> 0x1f;
        uVar7 = 0;
        iVar9 = 0;
        piVar13 = piVar10;
        uVar11 = uVar5;
        do {
          iVar15 = iVar15 + iVar9 + (uint)CARRY4(uVar11,uVar7);
          bVar16 = uVar12 < uVar11 + uVar7;
          if ((int)((iVar14 - iVar15) - (uint)bVar16) < 0 !=
              (SBORROW4(iVar14,iVar15) != SBORROW4(iVar14 - iVar15,(uint)bVar16))) {
            uVar11 = uVar12 - uVar7;
          }
          iVar15 = (int)uVar11 >> 0x1f;
          iVar4 = (**(code **)(*param_1 + 0xc))
                            (param_1,piVar13 + 1,uVar11,*(code **)(*param_1 + 0xc),uVar7,iVar9);
          if (iVar4 != 0) goto LAB_00028d36;
          piVar13 = (int *)*piVar13;
          bVar16 = CARRY4(uVar7,uVar11);
          uVar7 = uVar7 + uVar11;
          iVar9 = iVar9 + iVar15 + (uint)bVar16;
        } while (piVar13 != (int *)0x0);
        do {
          piVar13 = (int *)*piVar10;
          sqlite3_free(piVar10);
          piVar10 = piVar13;
        } while (piVar13 != (int *)0x0);
      }
                    /* WARNING: Could not recover jumptable at 0x00028d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
      return iVar4;
    }
  }
  if (0 < (int)param_3) {
    iVar4 = param_1[6];
    iVar2 = param_1[7];
    uVar3 = param_3;
    do {
      iVar8 = param_1[1];
      puVar6 = (undefined4 *)param_1[8];
      FUN_0007dbd8(iVar4,iVar2,iVar8,iVar8 >> 0x1f);
      uVar5 = iVar8 - extraout_r2;
      if ((int)uVar3 <= iVar8 - extraout_r2) {
        uVar5 = uVar3;
      }
      puVar1 = puVar6;
      if (extraout_r2 == 0) {
        puVar1 = (undefined4 *)sqlite3_malloc(iVar8 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          return 0xc0a;
        }
        *puVar1 = 0;
        if (puVar6 == (undefined4 *)0x0) {
          param_1[4] = (int)puVar1;
        }
        else {
          *puVar6 = puVar1;
        }
        param_1[8] = (int)puVar1;
      }
      memcpy((void *)((int)puVar1 + extraout_r2 + 4),param_2,uVar5);
      uVar3 = uVar3 - uVar5;
      param_2 = (void *)((int)param_2 + uVar5);
      iVar4 = param_1[6] + uVar5;
      iVar2 = param_1[7] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(param_1[6],uVar5);
      param_1[6] = iVar4;
      param_1[7] = iVar2;
    } while (0 < (int)uVar3);
  }
  param_1[3] = param_3 + param_5;
  return 0;
}
