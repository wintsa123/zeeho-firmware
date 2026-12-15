// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_layer_at、FUN_00052dd0、fusion_skirmish_dismiss、FUN_00052ec4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00052f10
// 地址：0x52f10
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00052f10(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [44];

  iVar1 = dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  if ((*(uint *)(param_1 + 200) & 0x10) == 0) {
    iVar7 = *(int *)(iVar1 + 0x18);
    if (param_4 == 0) {
      uVar3 = *(undefined4 *)(iVar1 + 0x10);
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      uVar5 = *(undefined4 *)(param_1 + 0x14c);
      uVar6 = 0;
    }
    else {
      if ((param_3 & 0x10031307) != 0) {
        iVar2 = FUN_00052dd0(param_1 + 0x150,param_4,0,auStack_78,auStack_50);
        if (iVar2 == 0) {
          fusion_skirmish_dismiss(param_4 + 0xac);
          iVar1 = (**(code **)(iVar7 + 0x30))
                            (iVar1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                             *(undefined4 *)(param_1 + 0x14c),param_2,param_3,param_4,
                             *(undefined4 *)(param_4 + 0x1e8),auStack_78,auStack_50);
          FUN_00052ec4(param_1 + 0x130,0,auStack_78,auStack_50);
          return iVar1;
        }
        return iVar2;
      }
      uVar6 = *(undefined4 *)(param_4 + 0x1e8);
      uVar3 = *(undefined4 *)(iVar1 + 0x10);
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      uVar5 = *(undefined4 *)(param_1 + 0x14c);
    }
    iVar1 = (**(code **)(iVar7 + 0x30))
                      (iVar1,uVar3,uVar4,uVar5,param_2,param_3,param_4,uVar6,auStack_78,auStack_50);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
