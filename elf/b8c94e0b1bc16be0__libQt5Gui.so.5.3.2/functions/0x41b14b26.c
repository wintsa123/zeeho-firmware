// 功能：实现 systemFont：处理相关业务逻辑；调用 QFontDatabase::systemFont、QFont::QFont，按多分支选择处理路径，返回处理结果。
// 名称：systemFont
// 地址：0x41b14b26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::systemFont(QFontDatabase::SystemFont) */

QFont * QFontDatabase::systemFont
                  (QFont *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QFont *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;

  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    switch(param_2) {
    case 0:
      uVar3 = 0;
      pcVar4 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x20);
      break;
    case 1:
      uVar3 = 0x17;
      pcVar4 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x20);
      break;
    case 2:
      uVar3 = 8;
      pcVar4 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x20);
      break;
    case 3:
      uVar3 = 0x16;
      pcVar4 = *(code **)(*QGuiApplicationPrivate::platform_theme + 0x20);
      break;
    default:
      goto switchD_41b14b3a_default;
    }
    pQVar1 = (QFont *)(*pcVar4)(QGuiApplicationPrivate::platform_theme,uVar3,param_3,pcVar4,param_4)
    ;
    if (pQVar1 != (QFont *)0x0) {
      QFont::QFont(param_1,pQVar1);
      return param_1;
    }
  }
switchD_41b14b3a_default:
  if (QGuiApplicationPrivate::platform_integration == (int *)0x0) {
    QFont::QFont(param_1);
  }
  else {
    piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    (**(code **)(*piVar2 + 0x30))(param_1,piVar2);
  }
  return param_1;
}
