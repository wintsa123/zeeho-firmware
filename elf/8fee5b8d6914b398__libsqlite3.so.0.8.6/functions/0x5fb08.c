// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_step、FUN_0003c380、sqlite3_finalize、sqlite3_errmsg，使用字符串 "null"，并访问全局量 DAT_000858b4，根据条件分支处理。
// 名称：FUN_0005fb08
// 地址：0x5fb08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0005fb08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x14);
  puVar5 = *(undefined4 **)(iVar9 + 0x74);
  *puVar5 = param_3;
  puVar5[1] = param_4;
  iVar1 = sqlite3_step(iVar9);
  if (iVar1 == 100) {
    iVar1 = **(int **)(iVar9 + 0x70);
    uVar6 = *(uint *)(iVar1 + (*(int *)(param_1 + 0xc) + 0x14) * 4);
    if (uVar6 < 0xc) {
      if (uVar6 == 0) {
        pcVar3 = "null";
      }
      else if (uVar6 == 7) {
        pcVar3 = "real";
      }
      else {
        pcVar3 = "integer";
      }
      uVar2 = FUN_0003c380(*(undefined4 *)(param_1 + 0x18),"cannot open value of type %s",pcVar3);
      sqlite3_finalize(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
      *param_5 = uVar2;
      return 1;
    }
    uVar7 = uVar6;
    if (0x7f < uVar6) {
      uVar7 = uVar6 - 0xc;
    }
    if (0x7f < uVar6) {
      uVar7 = uVar7 >> 1;
    }
    *(undefined4 *)(param_1 + 8) =
         *(undefined4 *)
          (iVar1 + (*(int *)(param_1 + 0xc) + (int)*(short *)(iVar1 + 0xc) + 0x14) * 4);
    if (uVar6 < 0x80) {
      uVar7 = (uint)(byte)(&DAT_000858b4)[uVar7];
    }
    piVar4 = *(int **)(iVar1 + 0x10);
    *(uint *)(param_1 + 4) = uVar7;
    *(int **)(param_1 + 0x10) = piVar4;
    *(byte *)(piVar4 + 0x10) = *(byte *)(piVar4 + 0x10) | 0x10;
    *(undefined1 *)(*piVar4 + 0xb) = 1;
    *param_5 = 0;
    return 0;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = sqlite3_finalize(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (iVar1 != 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = sqlite3_errmsg(uVar8);
      uVar2 = FUN_0003c380(uVar8,"%s",uVar2);
      *param_5 = uVar2;
      return iVar1;
    }
    iVar1 = 1;
    uVar2 = FUN_0003c380(*(undefined4 *)(param_1 + 0x18),"no such rowid: %lld",param_3,param_4);
  }
  *param_5 = uVar2;
  return iVar1;
}
