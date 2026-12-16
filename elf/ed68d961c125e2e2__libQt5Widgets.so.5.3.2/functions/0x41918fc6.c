// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191ac14、FUN_41918b74、QMessageBox::button，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41918fc6
// 地址：0x41918fc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41918fc6(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = FUN_4191ac14(param_1 + 0x164);
  if ((iVar1 == 0) && ((param_2 & 0x300) == 0)) {
    uVar2 = FUN_41918b74(param_2);
    QMessageBox::button(*(undefined4 *)(param_1 + 4),uVar2,extraout_r2,param_4);
    return;
  }
  return;
}
