// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush，操作全局量 DAT_41bf7d10，包含循环遍历，读写参数对象字段。
// 名称：FUN_41aec40c
// 地址：0x41aec40c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aec40c(undefined4 *param_1)

{
  QBrush *pQVar1;
  int iVar2;
  QBrush *pQVar3;
  QBrush *this;

  pQVar3 = (QBrush *)(param_1 + 0x15);
  *param_1 = 1;
  do {
    pQVar1 = pQVar3 + -0x50;
    do {
      this = pQVar1;
      QBrush::QBrush(this);
      pQVar1 = this + 4;
    } while (this + 4 != pQVar3);
    pQVar3 = this + 0x54;
  } while ((QBrush *)(param_1 + 0x51) != pQVar3);
  iVar2 = DAT_41bf7d10 + 1;
  param_1[0x3d] = DAT_41bf7d10;
  DAT_41bf7d10 = iVar2;
  param_1[0x3e] = 0;
  return param_1;
}
