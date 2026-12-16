// 功能：由 BaseTheme::qt_metacall（0x17ee48）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0017ed68
// 地址：0x17ed68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017ed68(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    // 分发信号 sig_setKm_Mile。
    case 0:
      BaseTheme::sig_setKm_Mile((BaseTheme *)param_1,*(int *)param_4[1]);
      return;
    // 通过 Qt 元对象激活信号。
    case 1:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)BaseTheme::staticMetaObject,1,&pvStack_10);
      return;
    // 选择编号 2，后续由公共路径处理。
    case 2:
      iVar1 = 2;
      break;
    // 选择编号 3，后续由公共路径处理。
    case 3:
      iVar1 = 3;
      break;
    // 通过函数指针转发，具体目标待核。
    case 4:
                    /* WARNING: Could not recover jumptable at 0x000ed96e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1 + 0x488))();
      return;
    default:
      goto switchD_0017ed74_default;
    }
    QMetaObject::activate(param_1,(QMetaObject *)BaseTheme::staticMetaObject,iVar1,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == BaseTheme::sig_setKm_Mile) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == BaseTheme::sig_updateViewEleLevel) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == BaseTheme::sig_click_back) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == BaseTheme::end_check_anim) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
  }
switchD_0017ed74_default:
  return;
}
