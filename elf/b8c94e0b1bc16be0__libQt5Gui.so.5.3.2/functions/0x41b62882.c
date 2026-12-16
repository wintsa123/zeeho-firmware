// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QColor、QColor::alphaF、FUN_41b62b9c，使用字符串 "QColor(Invalid)"，并访问全局量 DAT_41bc7345，根据条件分支处理。
// 名称：operator<<
// 地址：0x41b62882
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QColor const&) */

int * operator<<(int *param_1,int *param_2,QColor *param_3)

{
  QTextStream *this;
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)param_3;
  iVar2 = *param_2;
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x14) = 0;
    FUN_41ad6b32(param_2,"QColor(Invalid)");
  }
  else {
    if (iVar3 == 1) {
      *(undefined1 *)(iVar2 + 0x14) = 0;
      uVar1 = FUN_41ad6b32(param_2,"QColor(ARGB ");
      QColor::alphaF(param_3);
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::redF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::greenF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::blueF();
    }
    else if (iVar3 == 2) {
      *(undefined1 *)(iVar2 + 0x14) = 0;
      uVar1 = FUN_41ad6b32(param_2,"QColor(AHSV ");
      QColor::alphaF(param_3);
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::hueF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::saturationF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::valueF();
    }
    else if (iVar3 == 3) {
      *(undefined1 *)(iVar2 + 0x14) = 0;
      uVar1 = FUN_41ad6b32(param_2,"QColor(ACMYK ");
      QColor::alphaF(param_3);
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::cyanF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::magentaF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::yellowF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::blackF();
    }
    else {
      if (iVar3 != 4) goto LAB_41b6289e;
      *(undefined1 *)(iVar2 + 0x14) = 0;
      uVar1 = FUN_41ad6b32(param_2,"QColor(AHSL ");
      QColor::alphaF(param_3);
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::hslHueF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::hslSaturationF();
      uVar1 = FUN_41b62b9c(uVar1);
      uVar1 = FUN_41ad6b32(uVar1,&DAT_41bc7345);
      QColor::lightnessF();
    }
    uVar1 = FUN_41b62b9c(uVar1);
    FUN_41ade9a8(uVar1,0x29);
  }
LAB_41b6289e:
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
