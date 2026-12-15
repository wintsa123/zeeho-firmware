// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_418ed198，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ed176
// 地址：0x418ed176
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418ed176(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  iVar1 = *(int *)(param_1 + 0x158);
  piVar3 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
  do {
    if ((int *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4) == piVar3) {
      uVar2 = 0;
      goto LAB_418ed198;
    }
    piVar3 = piVar3 + -1;
  } while (*piVar3 != param_2);
  uVar2 = 1;
LAB_418ed198:
  return uVar2 ^ 1;
}
