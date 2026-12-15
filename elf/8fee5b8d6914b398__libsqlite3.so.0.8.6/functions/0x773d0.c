// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_bind_int64、sqlite3_step、sqlite3_column_int64、FUN_000760f8、sqlite3_reset，操作全局量 LAB_00077410，根据条件分支处理，包含循环遍历。
// 名称：FUN_000773d0
// 地址：0x773d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000773d0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  void *__dest;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;

  iVar6 = param_2[2];
  iVar7 = param_2[3];
  piVar5 = param_2;
  if (iVar7 != 0 || iVar6 != 1) {
    do {
      if (*piVar5 != 0) break;
      sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x50),1,iVar6,iVar7);
      iVar6 = sqlite3_step(*(undefined4 *)(param_1 + 0x50));
      if (iVar6 == 100) {
        lVar8 = sqlite3_column_int64(*(undefined4 *)(param_1 + 0x50),0);
        piVar3 = param_2;
        do {
          if (lVar8 == *(longlong *)(piVar3 + 2)) goto LAB_00077410;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        iVar6 = FUN_000760f8(param_1);
        iVar7 = sqlite3_reset(*(undefined4 *)(param_1 + 0x50));
        if (iVar7 != 0) {
          return iVar7;
        }
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      else {
LAB_00077410:
        iVar6 = sqlite3_reset(*(undefined4 *)(param_1 + 0x50));
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return 0x10b;
      }
      iVar6 = piVar5[2];
      iVar7 = piVar5[3];
    } while (iVar7 != 0 || iVar6 != 1);
  }
  iVar6 = param_2[6];
  uVar4 = (uint)*(byte *)(param_1 + 0x16);
  __dest = (void *)(uVar4 * param_3 + iVar6 + 4);
  memmove(__dest,(void *)(uVar4 + (int)__dest),
          uVar4 * (((uint)CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3)) - param_3)
                  + -1));
  iVar6 = param_2[6];
  iVar7 = CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3)) - 1;
  *(char *)(iVar6 + 3) = (char)iVar7;
  *(char *)(iVar6 + 2) = (char)((uint)iVar7 >> 8);
  param_2[5] = 1;
  if (*param_2 == 0) {
    return 0;
  }
  uVar1 = *(undefined1 *)(param_2[6] + 2);
  uVar2 = *(undefined1 *)(param_2[6] + 3);
  iVar6 = FUN_0007d5b0(*(int *)(param_1 + 0x10) + -4,*(undefined1 *)(param_1 + 0x16));
  if ((int)(uint)CONCAT11(uVar1,uVar2) < iVar6 / 3) {
    iVar6 = FUN_000772e8(param_1,param_2,param_4);
    return iVar6;
  }
  iVar6 = FUN_00022674(param_1,param_2,iVar6 * 0x55555556);
  return iVar6;
}
