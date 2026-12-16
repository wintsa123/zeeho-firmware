// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ceb4、FUN_0004e6f8、FUN_000207f8、FUN_0004d874、FUN_0003d198，操作全局量 LAB_0004e7de，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e748
// 地址：0x4e748
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004e748(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 *param_6,int param_7,int param_8)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;

  puVar8 = *(undefined4 **)(param_1 + 8);
  if (param_6 != (undefined4 *)0x0) {
    if (*(int *)(param_2 + 0x24) == 0) {
      *param_6 = 0;
    }
    else {
      uVar2 = FUN_0002ceb4(puVar8[3]);
      uVar4 = *(undefined4 *)(param_2 + 0x24);
      *param_6 = uVar2;
      *(undefined4 *)(param_1 + 0x3c) = param_3;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      FUN_0004e6f8(param_1,uVar4,*param_6);
    }
  }
  if ((param_5 == 0) || (-1 < (int)((uint)*(byte *)(param_2 + 0x37) << 0x1c))) {
    uVar1 = *(ushort *)(param_2 + 0x34);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 0x32);
  }
  uVar9 = (uint)uVar1;
  iVar3 = FUN_000207f8(param_1,uVar9);
  if (param_7 != 0) {
    if (iVar3 == param_8) {
      if (*(int *)(param_7 + 0x24) != 0) {
        param_7 = 0;
      }
    }
    else {
      param_7 = 0;
    }
  }
  if (uVar9 != 0) {
    uVar7 = 0;
    do {
      if (param_7 == 0) {
        iVar6 = (int)*(short *)(*(int *)(param_2 + 4) + uVar7 * 2);
LAB_0004e7de:
        if (iVar6 == -2) {
          iVar6 = *(int *)(*(int *)(param_2 + 0x28) + 4);
          *(undefined4 *)(param_1 + 0x3c) = param_3;
          FUN_0004d874(param_1,*(undefined4 *)(iVar6 + uVar7 * 0x14),iVar3 + uVar7);
        }
        else {
          FUN_0003d198(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 0xc),param_3,iVar6,
                       iVar3 + uVar7);
        }
        iVar6 = puVar8[0x22];
        if ((0 < iVar6) && (*(char *)(iVar6 * 0x14 + puVar8[0x16] + -0x14) == '\\')) {
          FUN_00027478(*puVar8,puVar8 + 0x16,iVar6 + -1);
        }
      }
      else {
        iVar5 = (int)*(short *)(*(int *)(param_7 + 4) + uVar7 * 2);
        iVar6 = (int)*(short *)(*(int *)(param_2 + 4) + uVar7 * 2);
        if (iVar5 == -2 || iVar5 != iVar6) goto LAB_0004e7de;
      }
      uVar7 = uVar7 + 1;
    } while (uVar9 != uVar7);
  }
  if (param_4 != 0) {
    FUN_0002cf84(puVar8,99,iVar3,uVar9,param_4);
  }
  FUN_00020834(param_1,iVar3,uVar9);
  return iVar3;
}
