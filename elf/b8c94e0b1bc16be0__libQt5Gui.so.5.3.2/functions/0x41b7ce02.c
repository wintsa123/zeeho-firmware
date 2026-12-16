// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7df22，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7ce02
// 地址：0x41b7ce02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ce02(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)(param_2 + 0xf8) != 0) && (uVar1 = 0, *(int *)(param_2 + 0xf8) != 3)) {
    uVar1 = 1;
  }
  FUN_41b7df22(param_1 + 0x360,0x4000,uVar1);
  return;
}
