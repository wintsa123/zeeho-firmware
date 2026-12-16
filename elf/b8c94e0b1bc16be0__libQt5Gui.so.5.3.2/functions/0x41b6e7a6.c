// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b67cf8、FUN_41b67bb0、FUN_41b7062c、FUN_41b706aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6e7a6
// 地址：0x41b6e7a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6e7a6(uint *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_30;
  int local_2c;

  if (param_4 == 0xff) {
    param_1 = param_1 + -1;
    for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
      param_1 = param_1 + 1;
      uVar6 = *param_1;
      uVar7 = *(uint *)(param_2 + iVar5 * 4);
      uVar8 = uVar6 >> 0x18;
      uVar1 = FUN_41b67cf8((uVar6 & 0xffffff) >> 0x10,(uVar7 & 0xffffff) >> 0x10,uVar8,uVar7 >> 0x18
                          );
      uVar2 = FUN_41b67cf8(uVar6 & 0xff,uVar7 & 0xff,uVar8);
      uVar3 = FUN_41b67cf8((uVar6 & 0xffff) >> 8,(uVar7 & 0xffff) >> 8,uVar8);
      uVar4 = FUN_41b67bb0(uVar8,extraout_r3);
      uVar6 = FUN_41b7062c(uVar1,uVar3,uVar2,uVar4);
      *param_1 = uVar6;
    }
  }
  else {
    local_2c = 0xff - param_4;
    local_30 = param_4;
    for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
      uVar6 = *param_1;
      uVar7 = *(uint *)(param_2 + iVar5 * 4);
      uVar8 = uVar6 >> 0x18;
      uVar1 = FUN_41b67cf8((uVar6 & 0xffffff) >> 0x10,(uVar7 & 0xffffff) >> 0x10,uVar8,uVar7 >> 0x18
                          );
      uVar2 = FUN_41b67cf8(uVar6 & 0xff,uVar7 & 0xff,uVar8);
      uVar3 = FUN_41b67cf8((uVar6 & 0xffff) >> 8,(uVar7 & 0xffff) >> 8,uVar8);
      uVar4 = FUN_41b67bb0(uVar8,extraout_r3_00);
      uVar1 = FUN_41b7062c(uVar1,uVar3,uVar2,uVar4);
      FUN_41b706aa(&local_30,param_1,uVar1);
      param_1 = param_1 + 1;
    }
  }
  return;
}
