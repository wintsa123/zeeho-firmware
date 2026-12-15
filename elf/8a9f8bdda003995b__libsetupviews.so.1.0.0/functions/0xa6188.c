// 功能：由 Parklines::qt_metacall（0xa6440）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_000a6188
// 地址：0xa6188
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6188(Parklines *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  RefCount *local_14;
  int iStack_10;

  local_14 = (RefCount *)param_2;
  iStack_10 = param_3;
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar3 = (undefined4 *)*param_4;
      if ((param_3 == 5) && (*(int *)param_4[1] == 0)) {
        uVar1 = QMetaTypeId<QList<QPoint>>::qt_metatype_id();
        *puVar3 = uVar1;
        return;
      }
      *puVar3 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == Parklines::paintFinished) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == Parklines::streamOn) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar2 == Parklines::streamOff) && (puVar2[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar2 == Parklines::takeScreen) && (puVar2[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar2 == Parklines::untakeScreen) && (puVar2[1] == 0)) {
      *puVar3 = 4;
    }
    if ((code *)*puVar2 != Parklines::updateParkLineHandle) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar3 = 5;
      return;
    }
    return;
  }
  switch(param_3) {
  // 分派至 paintFinished。
  case 0:
    Parklines::paintFinished(param_1);
    break;
  // 分派至 streamOn。
  case 1:
    Parklines::streamOn(param_1);
    break;
  // 分派至 streamOff。
  case 2:
    Parklines::streamOff(param_1);
    break;
  // 分派至 takeScreen。
  case 3:
    Parklines::takeScreen(param_1);
    break;
  // 分派至 untakeScreen。
  case 4:
    Parklines::untakeScreen(param_1);
    break;
  // 从参数表取值并调用 updateParkLineHandle。
  case 5:
    Parklines::updateParkLineHandle(param_1,(QList *)param_4[1]);
    break;
  // 分派至 lineSave。
  case 6:
    Parklines::lineSave(param_1);
    break;
  // 从参数表取值并调用 btnPressed。
  case 7:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    Parklines::btnPressed(param_1,(QString *)&local_14);
    goto LAB_000a620c;
  // 从参数表取值并调用 btnReleased。
  case 8:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    Parklines::btnReleased(param_1,(QString *)&local_14);
LAB_000a620c:
    QString::~QString((QString *)&local_14);
    break;
  // 分派至 startStream。
  case 9:
    Parklines::startStream();
  }
  return;
}
