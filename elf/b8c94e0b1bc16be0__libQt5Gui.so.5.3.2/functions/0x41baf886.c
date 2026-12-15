// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41baf886
// 地址：0x41baf886
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baf886(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = iVar1 + 1;
  *(int *)(param_1 + 0x20) = iVar2;
  *(undefined4 *)(param_1 + iVar1 * 4) = param_3;
  if (iVar2 == 8) {
    (**(code **)(param_1 + 0x24))(param_2 + -0xe,param_1,*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}
