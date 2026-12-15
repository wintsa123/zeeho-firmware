// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff，返回处理结果。
// 名称：FUN_41ba0132
// 地址：0x41ba0132
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba0132(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  if (iVar2 != 1) {
    param_1 = (int *)param_1[1];
    iVar3 = param_1[3] + (iVar2 + 0xfffffff) * 0x10;
  }
  else {
    param_1 = param_1 + 2;
    iVar3 = 1;
  }
  if (iVar2 != 1) {
    param_1 = (int *)((int)param_1 + iVar3);
  }
  if (param_1[3] < param_2[1]) {
    uVar1 = 1;
  }
  else if ((param_2[1] == param_1[1]) && (param_1[3] == param_2[3])) {
    if (param_1[2] < *param_2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
