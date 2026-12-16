// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1da8e、FUN_41b274d2、FUN_41b30268、FUN_41b3065e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2ddf4
// 地址：0x41b2ddf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2ddf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1 + 0x98;
  iVar1 = FUN_41b1da8e(iVar5,param_2,0,param_4,param_4);
  if ((iVar1 == 0) || (iVar2 = FUN_41b274d2(iVar5,iVar1,0), param_2 == iVar2)) {
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x98) + iVar1 * 0x20 + 0x14);
    FUN_41b30268(iVar5,iVar1,param_2 - iVar2,0);
    iVar5 = FUN_41b3065e(iVar5,param_2,iVar6 - (param_2 - iVar2));
    iVar1 = *(int *)(param_1 + 0x98) + iVar1 * 0x20;
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x98) + iVar5 * 0x20;
    uVar3 = 1;
    *(int *)(iVar5 + 0x18) = (param_2 + *(int *)(iVar1 + 0x18)) - iVar2;
    *(undefined4 *)(iVar5 + 0x1c) = uVar4;
  }
  return uVar3;
}
