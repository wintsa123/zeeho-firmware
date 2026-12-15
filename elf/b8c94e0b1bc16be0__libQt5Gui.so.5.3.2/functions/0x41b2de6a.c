// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b27636、FUN_41b2d5b8、FUN_41b30268、FUN_41b3072a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2de6a
// 地址：0x41b2de6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2de6a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + 0x98;
  iVar2 = FUN_41b27636(iVar4);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x98) + param_2 * 0x20;
    iVar5 = *(int *)(param_1 + 0x98) + iVar2 * 0x20;
    if ((((*(int *)(iVar5 + 0x1c) == *(int *)(iVar3 + 0x1c)) &&
         (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x18) == *(int *)(iVar5 + 0x18))) &&
        (sVar1 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44)), sVar1 != 0x2029)) &&
       (((1 < (ushort)(sVar1 + 0x230U) &&
         (sVar1 = FUN_41b2d5b8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(iVar5 + 0x18)),
         sVar1 != 0x2029)) && (1 < (ushort)(sVar1 + 0x230U))))) {
      FUN_41b30268(iVar4,param_2,*(int *)(iVar5 + 0x14) + *(int *)(extraout_r2 + 0x14),0,param_4);
      FUN_41b3072a(iVar4,iVar2);
      return 1;
    }
  }
  return 0;
}
