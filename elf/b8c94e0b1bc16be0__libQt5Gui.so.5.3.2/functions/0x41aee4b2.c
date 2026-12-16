// 功能：实现 angleBetween：处理相关业务逻辑；调用 QScreen::angleBetween、primaryOrientation，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：angleBetween
// 地址：0x41aee4b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::angleBetween(Qt::ScreenOrientation, Qt::ScreenOrientation) const */

QScreen * QScreen::angleBetween(QScreen *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  QScreen *pQVar1;
  int iVar2;
  int iVar3;
  QScreen *pQStack_20;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;

  pQStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (param_2 == 0) {
    param_2 = primaryOrientation(param_1);
  }
  if (param_3 == 0) {
    param_3 = primaryOrientation(param_1);
  }
  if (param_2 == param_3) {
    pQVar1 = (QScreen *)0x0;
  }
  else {
    if (param_2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
      for (; -1 < (int)(param_2 << 0x1f); param_2 = param_2 >> 1) {
        iVar2 = iVar2 + 1;
      }
    }
    if (param_3 == 0) {
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
      for (; -1 < (int)(param_3 << 0x1f); param_3 = param_3 >> 1) {
        iVar3 = iVar3 + 1;
      }
    }
    iVar2 = iVar2 - iVar3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 4;
    }
    uStack_14 = 0x10e;
    uStack_18 = 0xb4;
    uStack_1c = 0x5a;
    pQStack_20 = (QScreen *)0x0;
    pQVar1 = (&pQStack_20)[iVar2];
  }
  return pQVar1;
}
