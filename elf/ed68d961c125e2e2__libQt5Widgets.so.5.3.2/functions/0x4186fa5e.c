// 功能：读取 QApplication 的字体。
// 名称：font
// 地址：0x4186fa5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::font(QWidget const*) */

QApplication * __thiscall QApplication::font(QApplication *this,QWidget *param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  QHashData *pQVar5;
  QWidget *pQStack_1c;

  pQStack_1c = param_1;
  piVar1 = (int *)FUN_4186ec18();
  if (((param_1 != (QWidget *)0x0) && (piVar1 != (int *)0x0)) && (*(int *)(*piVar1 + 0xc) != 0)) {
    (*(code *)**(undefined4 **)param_1)(param_1);
    pcVar2 = (char *)QMetaObject::className();
    QByteArray::QByteArray((QByteArray *)&pQStack_1c,pcVar2,-1);
    puVar3 = (undefined4 *)FUN_41873f64(piVar1,(QByteArray *)&pQStack_1c,0);
    pQVar5 = (QHashData *)*puVar3;
    FUN_41873c34((QByteArray *)&pQStack_1c);
    if ((QHashData *)*piVar1 != pQVar5) {
LAB_4186fab2:
      QFont::QFont((QFont *)this,(QFont *)(pQVar5 + 0xc));
      return this;
    }
    for (pQVar5 = (QHashData *)QHashData::firstNode((QHashData *)*piVar1);
        pQVar5 != (QHashData *)*piVar1; pQVar5 = (QHashData *)QHashData::nextNode((Node *)pQVar5)) {
      iVar4 = FUN_4187390c(param_1,*(int *)(*(int *)(pQVar5 + 8) + 0xc) + *(int *)(pQVar5 + 8));
      if (iVar4 != 0) goto LAB_4186fab2;
    }
  }
  font(this);
  return this;
}
