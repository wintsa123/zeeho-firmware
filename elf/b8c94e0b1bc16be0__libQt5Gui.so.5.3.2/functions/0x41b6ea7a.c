// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b67d32、FUN_41b67bb0、FUN_41b7062c、FUN_41b706aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6ea7a
// 地址：0x41b6ea7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6ea7a(uint *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int local_30;
  int local_2c;

  uVar6 = param_3 >> 0x18;
  uVar10 = (param_3 & 0xffffff) >> 0x10;
  uVar5 = (param_3 & 0xffff) >> 8;
  if (param_4 == 0xff) {
    param_1 = param_1 + -1;
    for (iVar8 = 0; iVar8 < param_2; iVar8 = iVar8 + 1) {
      param_1 = param_1 + 1;
      uVar7 = *param_1;
      uVar9 = uVar7 >> 0x18;
      uVar1 = FUN_41b67d32((uVar7 & 0xffffff) >> 0x10,uVar10,uVar9,uVar6);
      uVar2 = FUN_41b67d32(uVar7 & 0xff,param_3 & 0xff,uVar9,uVar6);
      uVar3 = FUN_41b67d32((uVar7 & 0xffff) >> 8,uVar5,uVar9,uVar6);
      uVar4 = FUN_41b67bb0(uVar9,uVar6);
      uVar7 = FUN_41b7062c(uVar1,uVar3,uVar2,uVar4);
      *param_1 = uVar7;
    }
  }
  else {
    local_2c = 0xff - param_4;
    local_30 = param_4;
    for (iVar8 = 0; iVar8 < param_2; iVar8 = iVar8 + 1) {
      uVar7 = *param_1;
      uVar9 = uVar7 >> 0x18;
      uVar1 = FUN_41b67d32((uVar7 & 0xffffff) >> 0x10,uVar10,uVar9,uVar6);
      uVar2 = FUN_41b67d32(uVar7 & 0xff,param_3 & 0xff,uVar9,uVar6);
      uVar3 = FUN_41b67d32((uVar7 & 0xffff) >> 8,uVar5,uVar9,uVar6);
      uVar4 = FUN_41b67bb0(uVar9,uVar6);
      uVar1 = FUN_41b7062c(uVar1,uVar3,uVar2,uVar4);
      FUN_41b706aa(&local_30,param_1,uVar1);
      param_1 = param_1 + 1;
    }
  }
  return;
}
