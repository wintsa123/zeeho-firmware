// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6、FUN_00043e3c、FUN_00043f18、FUN_00043f82，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00045c34
// 地址：0x45c34
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045c34(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x40);
    if (*(short *)(param_1 + 4) != -1) {
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    }
    uVar1 = FUN_00033de6(param_2,0);
    FUN_00043e3c(param_2,*(undefined2 *)(param_1 + 4));
    iVar2 = *(int *)(param_1 + 0x4c);
    uVar4 = *(undefined4 *)(param_1 + 0x38);
    uVar3 = *(undefined4 *)(iVar2 + 0x44);
    if (*(int *)(iVar2 + 100) == 0) {
      uVar6 = *(undefined4 *)(iVar2 + 0x48);
      uVar7 = *(undefined4 *)(iVar2 + 0x50);
      uVar5 = FUN_00033de6(param_2,uVar5);
      uVar5 = FUN_00043f18(param_1,uVar1,uVar3,uVar6,uVar4,uVar7,uVar5);
    }
    else {
      uVar6 = *(undefined4 *)(iVar2 + 0x4c);
      uVar7 = *(undefined4 *)(iVar2 + 0x54);
      uVar5 = FUN_00033de6(param_2,uVar5);
      uVar5 = FUN_00043f82(param_1,uVar1,uVar3,uVar6,uVar4,uVar7,uVar5);
    }
  }
  return uVar5;
}
