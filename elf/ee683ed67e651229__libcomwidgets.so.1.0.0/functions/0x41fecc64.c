// 功能：SpIconButton 的 moc 静态元调用分发器：action 0 按索引 0..4 分发 btnPressed/btnReleased/btnClicked/btnLongPress/btnLongRelease，case 5 调 longPressSlot，action 10 映射信号索引。
// 名称：FUN_41fecc64
// 地址：0x41fecc64
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fecc64(SpIconButton *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpIconButton::btnPressed) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SpIconButton::btnReleased) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SpIconButton::btnClicked) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == SpIconButton::btnLongPress) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if ((code *)*puVar2 != SpIconButton::btnLongRelease) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 4;
      return;
    }
    return;
  }
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    SpIconButton::btnPressed(param_1,(QString *)&local_14);
    break;
  case 1:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    SpIconButton::btnReleased(param_1,(QString *)&local_14);
    break;
  case 2:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    SpIconButton::btnClicked(param_1,(QString *)&local_14);
    break;
  case 3:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    SpIconButton::btnLongPress(param_1,(QString *)&local_14);
    break;
  case 4:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    SpIconButton::btnLongRelease(param_1,(QString *)&local_14);
    break;
  case 5:
    local_14 = (RefCount *)param_2;
    SpIconButton::longPressSlot();
  default:
    goto switchD_41fecc74_default;
  }
  QString::~QString((QString *)&local_14);
switchD_41fecc74_default:
  return;
}
