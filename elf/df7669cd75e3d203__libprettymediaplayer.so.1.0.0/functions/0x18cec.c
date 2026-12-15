// 功能：由 QFunnyPlayerControl::qt_metacall（0x18e94）转入，按元方法编号分派调用，包含参数类型查询。
// 名称：FUN_00018cec
// 地址：0x18cec
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00018cec(QFunnyPlayerControl *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QVariant *this;
  code *pcVar3;
  QVariant aQStack_38 [16];
  QVariant aQStack_28 [16];

  this = aQStack_38;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      if (*(code **)param_4[1] != QFunnyPlayerControl::playSessionMessage) {
        return;
      }
      if (((undefined4 *)param_4[1])[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    if (param_3 == 7) {
      if (*(int *)param_4[1] == 0) {
        uVar1 = QMetaTypeId<QMediaPlayer::MediaInvoke>::qt_metatype_id();
        goto LAB_00018e0c;
      }
    }
    else if (param_3 == 8) {
      if (*(int *)param_4[1] == 0) {
        uVar1 = QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id();
        goto LAB_00018e0c;
      }
    }
    else if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
      uVar1 = QMetaTypeId<QFunnyPlayerSession::MessageId>::qt_metatype_id();
LAB_00018e0c:
      *puVar2 = uVar1;
      return;
    }
    *puVar2 = 0xffffffff;
    return;
  }
  switch(param_3) {
  // 从参数表取出多项参数传给 playSessionMessage。
  case 0:
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_38,(QVariant *)param_4[2]);
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[3]);
    QFunnyPlayerControl::playSessionMessage(param_1,uVar1,aQStack_38,aQStack_28);
    QVariant::~QVariant(aQStack_28);
    goto LAB_00018d40;
  // 通过函数指针转发，具体目标待核。
  case 1:
    (**(code **)(*(int *)param_1 + 0x40))
              (param_1,*(code **)(*(int *)param_1 + 0x40),*(undefined4 *)param_4[1],
               ((undefined4 *)param_4[1])[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 2:
    pcVar3 = *(code **)(*(int *)param_1 + 0x7c);
    goto LAB_00018d60;
  // 通过函数指针转发，具体目标待核。
  case 3:
    pcVar3 = *(code **)(*(int *)param_1 + 0x80);
    goto LAB_00018d60;
  // 通过函数指针转发，具体目标待核。
  case 4:
    pcVar3 = *(code **)(*(int *)param_1 + 0x84);
LAB_00018d60:
    (*pcVar3)(param_1);
    break;
  // 通过函数指针转发，具体目标待核。
  case 5:
    (**(code **)(*(int *)param_1 + 0x48))(param_1,*(undefined4 *)param_4[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 6:
    (**(code **)(*(int *)param_1 + 0x50))(param_1,*(undefined1 *)param_4[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 7:
    this = aQStack_28;
    pcVar3 = *(code **)(*(int *)param_1 + 0x8c);
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(this,(QVariant *)param_4[2]);
    (*pcVar3)(param_1,uVar1,this);
LAB_00018d40:
    QVariant::~QVariant(this);
    break;
  // 从参数表取值并调用 updatePlayerState。
  case 8:
    QFunnyPlayerControl::updatePlayerState(param_1,*(undefined4 *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 handleError。
  case 9:
    QFunnyPlayerControl::handleError(param_1,*(int *)param_4[1],(QString *)param_4[2]);
    break;
  // 分派至 handlePlayBackDone。
  case 10:
    QFunnyPlayerControl::handlePlayBackDone(param_1);
    break;
  // 从参数表取值并调用 updateBufferProgress。
  case 0xb:
    QFunnyPlayerControl::updateBufferProgress(param_1,*(int *)param_4[1]);
    break;
  // 分派至 timeUpdate。
  case 0xc:
    QFunnyPlayerControl::timeUpdate(param_1);
  }
  return;
}
