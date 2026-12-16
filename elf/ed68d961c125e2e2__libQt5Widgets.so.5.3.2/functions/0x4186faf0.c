// 功能：读取 QApplication 的字体。
// 名称：font
// 地址：0x4186faf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::font(char const*) */

char * QApplication::font(char *param_1)

{
  int *piVar1;
  int *piVar2;
  char *in_r1;
  int iVar3;
  QByteArray aQStack_1c [8];

  piVar1 = (int *)FUN_4186ec18();
  if (((in_r1 != (char *)0x0) && (piVar1 != (int *)0x0)) && (*(int *)(*piVar1 + 0xc) != 0)) {
    QByteArray::QByteArray(aQStack_1c,in_r1,-1);
    piVar2 = (int *)FUN_41873f64(piVar1,aQStack_1c,0);
    iVar3 = *piVar2;
    FUN_41873c34(aQStack_1c);
    if (*piVar1 != iVar3) {
      QFont::QFont((QFont *)param_1,(QFont *)(iVar3 + 0xc));
      return param_1;
    }
  }
  font((QApplication *)param_1);
  return param_1;
}
