// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inflate、FUN_000153f2，使用字符串 "zstream unclaimed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f570
// 地址：0x1f570
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0001f570(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_428 [1028];

  if (*(int *)(param_1 + 0x1c8) == param_2) {
    iVar5 = *param_6;
    iVar2 = *param_4;
    *(undefined4 *)(param_1 + 0x1cc) = param_3;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    if (param_5 == 0) {
      uVar7 = 0x400;
    }
    else {
      *(int *)(param_1 + 0x1d8) = param_5;
      uVar7 = 0xffffffff;
    }
    do {
      *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + iVar2;
      uVar6 = iVar5 + *(int *)(param_1 + 0x1dc);
      if (param_5 == 0) {
        *(undefined1 **)(param_1 + 0x1d8) = auStack_428;
      }
      uVar4 = uVar6;
      if (uVar7 <= uVar6) {
        uVar4 = uVar7;
      }
      iVar5 = uVar6 - uVar4;
      *(uint *)(param_1 + 0x1dc) = uVar4;
      if (iVar5 == 0) {
        uVar3 = 4;
      }
      else {
        uVar3 = 0;
      }
      iVar1 = inflate(param_1 + 0x1cc,uVar3);
      iVar2 = 0;
    } while (iVar1 == 0);
    if (param_5 == 0) {
      *(undefined4 *)(param_1 + 0x1d8) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x1d0);
    iVar5 = iVar5 + *(int *)(param_1 + 0x1dc);
    if (iVar5 != 0) {
      *param_6 = *param_6 - iVar5;
    }
    if (iVar2 != 0) {
      *param_4 = *param_4 - iVar2;
    }
    FUN_000153f2(param_1,iVar1);
  }
  else {
    iVar1 = -2;
    *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
  }
  return iVar1;
}
