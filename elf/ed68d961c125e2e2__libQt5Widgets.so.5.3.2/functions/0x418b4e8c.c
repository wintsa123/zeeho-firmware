// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::isNull、QPixmap::hasAlpha、QBrush::isOpaque，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4e8c
// 地址：0x418b4e8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418b4e8c(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(*(int *)(param_1 + 4) + 4) == 0) {
    iVar2 = QPixmap::isNull();
    if (iVar2 == 0) {
      uVar1 = QPixmap::hasAlpha();
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = QBrush::isOpaque();
    uVar1 = (uVar1 ^ 1) & 0xff;
  }
  return uVar1;
}
