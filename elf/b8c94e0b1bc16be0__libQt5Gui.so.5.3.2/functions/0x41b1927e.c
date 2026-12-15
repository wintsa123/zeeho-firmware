// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b19070，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1927e
// 地址：0x41b1927e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1927e(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  while( true ) {
    uVar3 = param_1[-1];
    iVar1 = FUN_41b19070(param_2,uVar2,uVar3);
    if (iVar1 == 0) break;
    *param_1 = uVar3;
    param_1 = param_1 + -1;
  }
  *param_1 = uVar2;
  return;
}
