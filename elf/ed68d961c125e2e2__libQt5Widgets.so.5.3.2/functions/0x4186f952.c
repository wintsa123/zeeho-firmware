// 功能：实现 palette：处理相关业务逻辑；调用 QApplication::palette、QGuiApplication::palette、QPalette::~QPalette、FUN_4186eba8、QByteArray::QByteArray，操作全局量 LAB_4186f9b0，根据条件分支处理，返回处理结果。
// 名称：palette
// 地址：0x4186f952
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::palette(char const*) */

QApplication * __thiscall QApplication::palette(QApplication *this,char *param_1)

{
  int *piVar1;
  int *piVar2;
  QPalette *pQVar3;
  int iVar4;
  QApplication *pQStack_20;
  char *pcStack_1c;

  pQStack_20 = this;
  pcStack_1c = param_1;
  if (QGuiApplicationPrivate::app_pal == (QPalette *)0x0) {
    QGuiApplication::palette();
    QPalette::~QPalette((QPalette *)&pQStack_20);
  }
  piVar1 = (int *)FUN_4186eba8();
  if (((param_1 != (char *)0x0) && (piVar1 != (int *)0x0)) && (*(int *)(*piVar1 + 0xc) != 0)) {
    QByteArray::QByteArray((QByteArray *)&pQStack_20,param_1,-1);
    piVar2 = (int *)FUN_41873e46(piVar1,&pQStack_20,0);
    iVar4 = *piVar2;
    FUN_41873c34(&pQStack_20);
    if (*piVar1 != iVar4) {
      pQVar3 = (QPalette *)(iVar4 + 0xc);
      goto LAB_4186f9b0;
    }
  }
  pQVar3 = QGuiApplicationPrivate::app_pal;
LAB_4186f9b0:
  QPalette::QPalette((QPalette *)this,pQVar3);
  return this;
}
