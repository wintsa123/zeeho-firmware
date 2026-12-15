// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b139e0、FUN_41b173fc，根据条件分支处理。
// 名称：FUN_41b14c18
// 地址：0x41b14c18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b14c18(void)

{
  int iVar1;

  iVar1 = FUN_41b139e0();
  if (iVar1 == 0) {
    return;
  }
  FUN_41b173fc();
  return;
}
