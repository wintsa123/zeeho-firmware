// 功能：QDesktopWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41892848
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDesktopWidget::qt_metacall(QDesktopWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 4) {
      FUN_41892788(this,0,iVar2,param_4,puVar4);
    }
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 1) {
        param_4 = (undefined4 *)*param_4;
        if (iVar2 == 1) {
          uVar3 = numScreens();
        }
        else {
          if (iVar2 != 2) {
            if (iVar2 == 0) {
              uVar1 = isVirtualDesktop();
              *(undefined1 *)param_4 = uVar1;
            }
            goto LAB_4189289a;
          }
          uVar3 = primaryScreen();
        }
        *param_4 = uVar3;
      }
      else if ((((param_2 != 2) && (param_2 != 3)) && (param_2 != 4)) &&
              (((param_2 != 5 && (param_2 != 6)) && ((param_2 != 7 && (param_2 != 8)))))) {
        if (param_2 != 0xb) {
          return iVar2;
        }
        if (iVar2 < 3) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
LAB_4189289a:
      return iVar2 + -3;
    }
    if (iVar2 < 4) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar2 + -4;
}
