// 功能：SetupTimeCorrection::pressControlBtn：把被按下的按钮 ID 与 6 个通道按钮逐一比较，按命中通道（frontL/frontR/rearL/rearR/sub/center）取出对应标签与控件指针并调用 changeDelay 调整该通道延迟。
// 名称：pressControlBtn
// 地址：0x92090
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::pressControlBtn(QString) */

void SetupTimeCorrection::pressControlBtn
               (SetupTimeCorrection *param_1,QString *param_2,undefined4 param_3,RefCount *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  RefCount *local_1c;

  uStack_20 = param_3;
  local_1c = param_4;
  SpIconButton::buttonID();
  iVar1 = operator==(param_2,(QString *)&uStack_20);
  if (iVar1 == 0) {
    SpIconButton::buttonID();
    iVar1 = operator==(param_2,(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
  }
  QString::~QString((QString *)&uStack_20);
  if (iVar1 == 0) {
    SpIconButton::buttonID();
    iVar1 = operator==(param_2,(QString *)&uStack_20);
    if (iVar1 == 0) {
      SpIconButton::buttonID();
      iVar1 = operator==(param_2,(QString *)&local_1c);
      QString::~QString((QString *)&local_1c);
    }
    QString::~QString((QString *)&uStack_20);
    if (iVar1 == 0) {
      SpIconButton::buttonID();
      iVar1 = operator==(param_2,(QString *)&uStack_20);
      if (iVar1 == 0) {
        SpIconButton::buttonID();
        iVar1 = operator==(param_2,(QString *)&local_1c);
        QString::~QString((QString *)&local_1c);
      }
      QString::~QString((QString *)&uStack_20);
      if (iVar1 == 0) {
        SpIconButton::buttonID();
        iVar1 = operator==(param_2,(QString *)&uStack_20);
        if (iVar1 == 0) {
          SpIconButton::buttonID();
          iVar1 = operator==(param_2,(QString *)&local_1c);
          QString::~QString((QString *)&local_1c);
        }
        QString::~QString((QString *)&uStack_20);
        if (iVar1 == 0) {
          SpIconButton::buttonID();
          iVar1 = operator==(param_2,(QString *)&uStack_20);
          if (iVar1 == 0) {
            SpIconButton::buttonID();
            iVar1 = operator==(param_2,(QString *)&local_1c);
            QString::~QString((QString *)&local_1c);
          }
          QString::~QString((QString *)&uStack_20);
          if (iVar1 == 0) {
            SpIconButton::buttonID();
            iVar1 = operator==(param_2,(QString *)&uStack_20);
            if (iVar1 == 0) {
              SpIconButton::buttonID();
              iVar1 = operator==(param_2,(QString *)&local_1c);
              QString::~QString((QString *)&local_1c);
            }
            QString::~QString((QString *)&uStack_20);
            if (iVar1 == 0) {
              return;
            }
            local_1c = *(RefCount **)param_2;
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x154);
            uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 200);
            QtPrivate::RefCount::ref(local_1c);
            changeDelay(param_1,uVar2,uVar3,&local_1c,5);
          }
          else {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x4c);
            uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc4);
            local_1c = *(RefCount **)param_2;
            QtPrivate::RefCount::ref(local_1c);
            changeDelay(param_1,uVar2,uVar3,&local_1c,4);
          }
        }
        else {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xb0);
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xd0);
          local_1c = *(RefCount **)param_2;
          QtPrivate::RefCount::ref(local_1c);
          changeDelay(param_1,uVar2,uVar3,&local_1c,2);
        }
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x128);
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xd8);
        local_1c = *(RefCount **)param_2;
        QtPrivate::RefCount::ref(local_1c);
        changeDelay(param_1,uVar2,uVar3,&local_1c,3);
      }
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x84);
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xcc);
      local_1c = *(RefCount **)param_2;
      QtPrivate::RefCount::ref(local_1c);
      changeDelay(param_1,uVar2,uVar3,&local_1c,0);
    }
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xfc);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xd4);
    local_1c = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_1c);
    changeDelay(param_1,uVar2,uVar3,&local_1c,1);
  }
  QString::~QString((QString *)&local_1c);
  return;
}
