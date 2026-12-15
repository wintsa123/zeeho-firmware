// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::focusObject、QVariant::QVariant、FUN_00014e74、QVariant::~QVariant、FUN_000152cc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00015b9c
// 地址：0x15b9c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015b9c(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QObject *pQVar8;
  QVariant *pQVar9;
  undefined4 uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QDBusArgument aQStack_80 [4];
  uint *local_7c;
  undefined4 local_78 [2];
  undefined4 local_70;
  QDBusArgument aQStack_68 [4];
  undefined4 local_64;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      pQVar9 = (QVariant *)param_4[1];
      pQVar8 = (QObject *)QGuiApplication::focusObject();
      if (pQVar8 != (QObject *)0x0) {
        QVariant::QVariant((QVariant *)&local_40,pQVar9);
        FUN_00014e74(aQStack_68,(QVariant *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        FUN_000152cc(auStack_60);
        FUN_000155be(auStack_60,aQStack_68);
        QInputMethodEvent::QInputMethodEvent((QInputMethodEvent *)&local_40);
        QInputMethodEvent::setCommitString((QString *)&local_40,(int)auStack_54,0);
        QCoreApplication::sendEvent(pQVar8,(QEvent *)&local_40);
        local_64 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
        *(undefined4 **)(*(int *)(param_1 + 8) + 0x10) = &QArrayData::shared_null;
        FUN_000147b4(&local_64);
        FUN_0001496c((QVariant *)&local_40);
        FUN_0001512a(auStack_60);
        QDBusArgument::~QDBusArgument(aQStack_68);
      }
      return;
    case 1:
      pQVar9 = (QVariant *)param_4[1];
      bVar1 = *(byte *)param_4[3];
      uVar10 = *(undefined4 *)param_4[2];
      pQVar8 = (QObject *)QGuiApplication::focusObject();
      if (pQVar8 != (QObject *)0x0) {
        QVariant::QVariant((QVariant *)&local_48,pQVar9);
        FUN_00014e74(aQStack_80,(QVariant *)&local_48);
        QVariant::~QVariant((QVariant *)&local_48);
        FUN_000152cc(aQStack_68);
        FUN_000155be(aQStack_68,aQStack_80);
        FUN_00015308((QList *)&local_7c,auStack_58);
        if (*(int *)(local_5c + 4) != 0) {
          local_48 = 1;
          local_70 = 0x80000000;
          local_78[0] = 0;
          iStack_44 = uVar10;
          local_40 = (uint)bVar1;
          QVariant::QVariant((QVariant *)&local_38,(QVariant *)local_78);
          if (*local_7c < 2) {
            uVar10 = QListData::append();
          }
          else {
            uVar10 = FUN_00014dfc((QList *)&local_7c,0x7fffffff,1);
          }
          FUN_00013a52(uVar10,(QVariant *)&local_48);
          QVariant::~QVariant((QVariant *)&local_38);
          QVariant::~QVariant((QVariant *)local_78);
        }
        QInputMethodEvent::QInputMethodEvent
                  ((QInputMethodEvent *)&local_48,(QString *)&local_5c,(QList *)&local_7c);
        QCoreApplication::sendEvent(pQVar8,(QEvent *)&local_48);
        QString::operator=((QString *)(*(int *)(param_1 + 8) + 0x10),(QString *)&local_5c);
        FUN_0001496c((QVariant *)&local_48);
        FUN_00014954((QList *)&local_7c);
        FUN_0001512a(aQStack_68);
        QDBusArgument::~QDBusArgument(aQStack_80);
      }
      return;
    case 2:
      if (*(char *)(*(int *)(param_1 + 8) + 0xc) != '\0') {
        QGuiApplication::inputMethod();
        QInputMethod::cursorRectangle();
        local_40 = extraout_s0;
        local_3c = extraout_s1;
        local_38 = extraout_s2;
        local_34 = extraout_s3;
        iVar3 = FUN_000145fc();
        iVar4 = FUN_000145fc(extraout_s1);
        iVar5 = FUN_000145fc(extraout_s2);
        iVar6 = FUN_000145fc(extraout_s3);
        iVar5 = iVar5 + iVar3 + -1;
        if (((iVar3 <= iVar5) && (iVar6 = iVar6 + iVar4 + -1, iVar4 <= iVar6)) &&
           (iVar7 = QGuiApplication::focusWindow(), iVar7 != 0)) {
          local_48 = iVar3;
          iStack_44 = iVar4;
          QWindow::mapToGlobal((QPoint *)&local_40);
          local_4c = (iVar6 - iVar4) + 1;
          local_50 = (iVar5 - iVar3) + 1;
          FUN_00014bac((QPoint *)&local_40,*(undefined4 *)(*(int *)(param_1 + 8) + 8),local_40,
                       local_3c);
          QDBusPendingReplyData::~QDBusPendingReplyData((QDBusPendingReplyData *)&local_40);
        }
      }
      return;
    case 3:
      uVar2 = FUN_00013c4c(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                           *(undefined4 *)param_4[3]);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
    }
  }
  return;
}
