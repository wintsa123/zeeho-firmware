// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af53a2、FUN_41af7a16、FUN_41af4df2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41af743e
// 地址：0x41af743e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41af743e(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  FUN_41af53a2();
  if (param_3 == 6) {
    for (iVar4 = 0; iVar2 = *param_1, iVar4 < *(int *)(iVar2 + 4); iVar4 = iVar4 + 1) {
      iVar3 = iVar2 + iVar4 * 4;
      uVar5 = *(undefined4 *)(iVar3 + *(int *)(iVar2 + 0xc));
      puVar1 = (undefined4 *)FUN_41af7a16(param_1,iVar4,*(int *)(iVar2 + 0xc),iVar3,param_4);
      uVar5 = FUN_41af4df2(uVar5);
      *puVar1 = uVar5;
    }
  }
  return param_1;
}
