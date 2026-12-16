// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420618f8、FUN_420555e0，使用字符串 "zstream unclaimed"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420619d4
// 地址：0x420619d4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_420619d4(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_420 [1024];

  if (*(int *)(param_1 + 0x1c8) == param_2) {
    iVar7 = *param_6;
    iVar6 = *param_4;
    *(undefined4 *)(param_1 + 0x1cc) = param_3;
    if (param_5 != 0) {
      *(int *)(param_1 + 0x1d8) = param_5;
    }
    iVar3 = 0;
    iVar1 = 0;
    while( true ) {
      uVar4 = iVar3 + iVar7;
      *(int *)(param_1 + 0x1d0) = iVar6 + iVar1;
      if (param_5 == 0) {
        *(undefined1 **)(param_1 + 0x1d8) = auStack_420;
        uVar5 = uVar4;
        if (0x3ff < uVar4) {
          uVar5 = 0x400;
        }
        iVar7 = uVar4 - uVar5;
        *(uint *)(param_1 + 0x1dc) = uVar5;
        if (iVar7 == 0) {
          uVar2 = 4;
        }
        else {
          uVar2 = 0;
        }
        iVar6 = FUN_420618f8(param_1,uVar2);
      }
      else {
        *(uint *)(param_1 + 0x1dc) = uVar4;
        iVar7 = 0;
        iVar6 = FUN_420618f8(param_1,4);
      }
      if (iVar6 != 0) break;
      iVar1 = *(int *)(param_1 + 0x1d0);
      iVar3 = *(int *)(param_1 + 0x1dc);
      iVar6 = 0;
    }
    if (param_5 == 0) {
      *(undefined4 *)(param_1 + 0x1d8) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x1d0);
    iVar7 = iVar7 + *(int *)(param_1 + 0x1dc);
    if (iVar7 != 0) {
      *param_6 = *param_6 - iVar7;
    }
    if (iVar1 != 0) {
      *param_4 = *param_4 - iVar1;
    }
    FUN_420555e0(param_1,iVar6);
  }
  else {
    iVar6 = -2;
    *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
  }
  return iVar6;
}
