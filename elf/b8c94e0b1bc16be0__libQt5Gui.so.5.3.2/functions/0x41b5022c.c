// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41aefe48、FUN_41ad7834、QRawFontPrivate::cleanUp、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b5022c
// 地址：0x41b5022c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5022c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  QRawFontPrivate *this;

  if ((*param_1 != 0) && (*(int *)(*param_1 + 0xc) != 1)) {
    piVar1 = operator_new(0x10);
    piVar3 = (int *)*param_1;
    piVar1[1] = piVar3[1];
    piVar1[2] = piVar3[2];
    piVar1[3] = 0;
    iVar2 = *piVar3;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_41aefe48(iVar2 + 8);
    }
    FUN_41aefe48(piVar1 + 3);
    iVar2 = FUN_41ad7834(*param_1 + 0xc);
    if ((iVar2 == 0) && (this = (QRawFontPrivate *)*param_1, this != (QRawFontPrivate *)0x0)) {
      QRawFontPrivate::cleanUp(this);
      operator_delete(this);
    }
    *param_1 = (int)piVar1;
  }
  return;
}
