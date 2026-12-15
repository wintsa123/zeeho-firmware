// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007dbd8、sqlite3_bind_int64、sqlite3_step、sqlite3_column_blob、sqlite3_column_bytes，操作全局量 LAB_0007621c、LAB_00076232，根据条件分支处理，包含循环遍历。
// 名称：FUN_000760f8
// 地址：0x760f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000760f8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *__src;
  int *piVar6;
  int extraout_r2;
  size_t __n;
  int extraout_r2_00;
  undefined1 *puVar7;

  FUN_0007dbd8(param_3,param_4,0x61,0,param_4);
  for (piVar6 = *(int **)(param_1 + extraout_r2 * 4 + 0x5c); piVar6 != (int *)0x0;
      piVar6 = (int *)piVar6[7]) {
    if (param_4 == piVar6[3] && param_3 == piVar6[2]) {
      if ((param_5 != 0) && (*piVar6 == 0)) {
        *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
        *piVar6 = param_5;
      }
      piVar6[4] = piVar6[4] + 1;
      *param_6 = (int)piVar6;
      return 0;
    }
  }
  sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x38),1,param_3,param_4);
  iVar4 = sqlite3_step(*(undefined4 *)(param_1 + 0x38));
  if (iVar4 == 100) {
    __src = (void *)sqlite3_column_blob(*(undefined4 *)(param_1 + 0x38),0);
    iVar5 = *(int *)(param_1 + 0x10);
    iVar4 = sqlite3_column_bytes(*(undefined4 *)(param_1 + 0x38),0);
    if (iVar5 == iVar4) {
      piVar6 = (int *)sqlite3_malloc(*(int *)(param_1 + 0x10) + 0x20);
      if (piVar6 != (int *)0x0) {
        *piVar6 = param_5;
        piVar6[4] = 1;
        piVar6[5] = 0;
        piVar6[6] = (int)(piVar6 + 8);
        __n = *(size_t *)(param_1 + 0x10);
        piVar6[2] = param_3;
        piVar6[3] = param_4;
        piVar6[7] = 0;
        memcpy(piVar6 + 8,__src,__n);
        if (param_5 == 0) {
          bVar3 = param_4 == 0 && param_3 == 1;
        }
        else {
          *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
          if (param_4 == 0 && param_3 == 1) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        iVar5 = sqlite3_reset(*(undefined4 *)(param_1 + 0x38));
        if (iVar5 == 0) {
          if (bVar3) goto LAB_0007621c;
          puVar7 = (undefined1 *)piVar6[6];
LAB_00076232:
          uVar1 = puVar7[2];
          uVar2 = puVar7[3];
          iVar4 = FUN_0007d5b0(*(int *)(param_1 + 0x10) + -4,*(undefined1 *)(param_1 + 0x16));
          if ((int)(uint)CONCAT11(uVar1,uVar2) <= iVar4) {
            iVar4 = 0;
            FUN_0007dbd8(piVar6[2],piVar6[3],0x61,0);
            param_1 = param_1 + extraout_r2_00 * 4;
            piVar6[7] = *(int *)(param_1 + 0x5c);
            *(int **)(param_1 + 0x5c) = piVar6;
            goto LAB_00076188;
          }
        }
        else {
          if (!bVar3) goto LAB_00076166;
LAB_0007621c:
          puVar7 = (undefined1 *)piVar6[6];
          uVar1 = *puVar7;
          uVar2 = puVar7[1];
          *(uint *)(param_1 + 0x18) = (uint)CONCAT11(uVar1,uVar2);
          if (CONCAT11(uVar1,uVar2) < 0x29) {
            if (iVar5 != 0) goto LAB_00076166;
            goto LAB_00076232;
          }
        }
        iVar5 = 0x10b;
        goto LAB_00076166;
      }
      iVar4 = 7;
    }
    else {
      iVar4 = 0;
    }
    iVar5 = sqlite3_reset(*(undefined4 *)(param_1 + 0x38));
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
      iVar5 = iVar4;
      if (iVar4 != 0) goto LAB_00076166;
      goto LAB_00076184;
    }
  }
  else {
    iVar5 = sqlite3_reset(*(undefined4 *)(param_1 + 0x38));
    if (iVar5 == 0) {
LAB_00076184:
      piVar6 = (int *)0x0;
      iVar4 = 0x10b;
LAB_00076188:
      *param_6 = (int)piVar6;
      return iVar4;
    }
  }
  piVar6 = (int *)0x0;
LAB_00076166:
  sqlite3_free(piVar6);
  *param_6 = 0;
  return iVar5;
}
