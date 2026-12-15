// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::category，操作全局量 DAT_41662304，根据条件分支处理，返回处理结果。
// 名称：FUN_4154ab54
// 地址：0x4154ab54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_4154ab54(uint param_1)

{
  int iVar1;
  undefined1 uVar2;

  if (param_1 - 0x600 < 0x150) {
    uVar2 = (&DAT_41662304)[param_1];
  }
  else if (param_1 == 0x200d) {
    uVar2 = 3;
  }
  else {
    iVar1 = QChar::category(param_1);
    uVar2 = iVar1 == 6;
  }
  return uVar2;
}
