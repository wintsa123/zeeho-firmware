// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b9cfb4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b9cf2a
// 地址：0x41b9cf2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b9cf2a(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar2 = *param_1;
  if (iVar2 == *param_2) {
    if (iVar2 != 0) {
      if ((((param_1[2] != param_2[2]) || (param_1[4] != param_2[4])) || (param_1[3] != param_2[3]))
         || (param_1[5] != param_2[5])) goto LAB_41b9cfb4;
      if (iVar2 == 1) {
        return 1;
      }
      iVar5 = param_1[1] + *(int *)(param_1[1] + 0xc) + 0x10;
      piVar6 = (int *)(param_2[1] + *(int *)(param_2[1] + 0xc));
      for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
        if (((*(int *)(iVar5 + -0x10) != *piVar6) || (*(int *)(iVar5 + -8) != piVar6[2])) ||
           ((*(int *)(iVar5 + -0xc) != piVar6[1] ||
            (piVar1 = (int *)(iVar5 + -4), iVar5 = iVar5 + 0x10, *piVar1 != piVar6[3]))))
        goto LAB_41b9cfb4;
        piVar6 = piVar6 + 4;
      }
    }
    uVar3 = 1;
  }
  else {
LAB_41b9cfb4:
    uVar3 = 0;
  }
  return uVar3;
}
