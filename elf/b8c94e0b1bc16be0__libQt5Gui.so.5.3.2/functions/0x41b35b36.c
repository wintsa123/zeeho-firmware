// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b35b2a，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b35b36
// 地址：0x41b35b36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b35b36(undefined4 *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 **ppuVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_1c;
  int *piStack_18;

  ppuVar1 = &local_1c;
  iVar3 = (param_2 - (int)param_1 >> 3) * -0x55555555;
  piVar2 = param_3;
  puVar5 = param_1;
  piStack_18 = param_3;
  while (0 < iVar3) {
    iVar4 = iVar3 >> 1;
    local_1c = param_1;
    ppuVar1 = (undefined4 **)FUN_41b35b2a(ppuVar1,iVar4,piVar2,param_4,puVar5);
    piVar2 = (int *)*local_1c;
    if ((int)piVar2 < *param_3) {
      param_1 = local_1c + 6;
      iVar4 = (iVar3 - iVar4) + -1;
    }
    iVar3 = iVar4;
    param_4 = local_1c;
  }
  return param_1;
}
