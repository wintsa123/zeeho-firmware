// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::category，根据条件分支处理，返回处理结果。
// 名称：FUN_4191f95a
// 地址：0x4191f95a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4191f95a(uint param_1)

{
  int iVar1;
  bool bVar2;

  if (param_1 - 0x61 < 0x1a) {
    bVar2 = true;
  }
  else if (param_1 < 0x80) {
    bVar2 = false;
  }
  else {
    iVar1 = QChar::category(param_1);
    bVar2 = iVar1 == 0xf;
  }
  return bVar2;
}
