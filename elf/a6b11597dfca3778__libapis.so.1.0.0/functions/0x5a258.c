// 功能：由 DisplayControl::qt_metacall（0x5a450）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0005a258
// 地址：0x5a258
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0005a258(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    // 分派至 fullScreenChanged。
    case 0:
      DisplayControl::fullScreenChanged(SUB41(param_1,0));
      return;
    // 从参数表取值并调用 videoBrightnessChanged。
    case 1:
      DisplayControl::videoBrightnessChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 videoContrastChanged。
    case 2:
      DisplayControl::videoContrastChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 videoHueChanged。
    case 3:
      DisplayControl::videoHueChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 videoSaturationChanged。
    case 4:
      DisplayControl::videoSaturationChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 panelBrightnessChanged。
    case 5:
      DisplayControl::panelBrightnessChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 panelContrastChanged。
    case 6:
      DisplayControl::panelContrastChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 panelHueChanged。
    case 7:
      DisplayControl::panelHueChanged((DisplayControl *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 panelSaturationChanged。
    case 8:
      DisplayControl::panelSaturationChanged(*(double *)param_4[1]);
      return;
    // 通过 Qt 元对象激活信号。
    case 9:
      QMetaObject::activate(param_1,(QMetaObject *)&DisplayControl::staticMetaObject,9,(void **)0x0)
      ;
      return;
    // 从参数表取值并调用 mainDispModeChanged。
    case 10:
      DisplayControl::mainDispModeChanged((DisplayControl *)param_1,*(undefined4 *)param_4[1]);
      return;
    // 从参数表取值并调用 secondDispModeChanged。
    case 0xb:
      DisplayControl::secondDispModeChanged((DisplayControl *)param_1,*(undefined4 *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == DisplayControl::fullScreenChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == DisplayControl::videoBrightnessChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == DisplayControl::videoContrastChanged) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == DisplayControl::videoHueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == DisplayControl::videoSaturationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar2 == DisplayControl::panelBrightnessChanged) && (puVar2[1] == 0)) {
      *puVar1 = 5;
    }
    if (((code *)*puVar2 == DisplayControl::panelContrastChanged) && (puVar2[1] == 0)) {
      *puVar1 = 6;
    }
    if (((code *)*puVar2 == DisplayControl::panelHueChanged) && (puVar2[1] == 0)) {
      *puVar1 = 7;
    }
    if (((code *)*puVar2 == DisplayControl::panelSaturationChanged) && (puVar2[1] == 0)) {
      *puVar1 = 8;
    }
    if (((code *)*puVar2 == DisplayControl::nativeSizeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 9;
    }
    if (((code *)*puVar2 == DisplayControl::mainDispModeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 10;
    }
    if (((code *)*puVar2 == DisplayControl::secondDispModeChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0xb;
    }
  }
  return;
}
