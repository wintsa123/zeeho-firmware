// 功能：实现 palette：处理相关业务逻辑；调用 QApplication::palette、FUN_4186eba8、QMetaObject::className、QByteArray::QByteArray、FUN_41873e46，操作全局量 LAB_4186fa20，根据条件分支处理，包含循环遍历。
// 名称：palette
// 地址：0x4186f9cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::palette(QWidget const*) */

QApplication * __thiscall QApplication::palette(QApplication *this,QWidget *param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  QHashData *pQVar5;
  QWidget *pQStack_1c;

  pQStack_1c = param_1;
  piVar1 = (int *)FUN_4186eba8();
  if (((param_1 != (QWidget *)0x0) && (piVar1 != (int *)0x0)) && (*(int *)(*piVar1 + 0xc) != 0)) {
    (*(code *)**(undefined4 **)param_1)(param_1);
    pcVar2 = (char *)QMetaObject::className();
    QByteArray::QByteArray((QByteArray *)&pQStack_1c,pcVar2,-1);
    puVar3 = (undefined4 *)FUN_41873e46(piVar1,(QByteArray *)&pQStack_1c,0);
    pQVar5 = (QHashData *)*puVar3;
    FUN_41873c34((QByteArray *)&pQStack_1c);
    if ((QHashData *)*piVar1 != pQVar5) {
LAB_4186fa20:
      QPalette::QPalette((QPalette *)this,(QPalette *)(pQVar5 + 0xc));
      return this;
    }
    for (pQVar5 = (QHashData *)QHashData::firstNode((QHashData *)*piVar1);
        pQVar5 != (QHashData *)*piVar1; pQVar5 = (QHashData *)QHashData::nextNode((Node *)pQVar5)) {
      iVar4 = FUN_4187390c(param_1,*(int *)(*(int *)(pQVar5 + 8) + 0xc) + *(int *)(pQVar5 + 8));
      if (iVar4 != 0) goto LAB_4186fa20;
    }
  }
  QGuiApplication::palette();
  return this;
}
