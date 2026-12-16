// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPlatformInputContext::commit、QGuiApplication::focusObject、FUN_000147b4、QInputMethodEvent::QInputMethodEvent、QInputMethodEvent::setCommitString，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013d08
// 地址：0x13d08
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013d08(int param_1)

{
  QObject *pQVar1;
  undefined4 local_3c;
  undefined4 local_38 [9];

  QPlatformInputContext::commit();
  if (*(char *)(*(int *)(param_1 + 8) + 0xc) != '\0') {
    pQVar1 = (QObject *)QGuiApplication::focusObject();
    if (pQVar1 == (QObject *)0x0) {
      local_38[0] = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
      *(undefined4 **)(*(int *)(param_1 + 8) + 0x10) = &QArrayData::shared_null;
      FUN_000147b4((QInputMethodEvent *)local_38);
    }
    else {
      QInputMethodEvent::QInputMethodEvent((QInputMethodEvent *)local_38);
      QInputMethodEvent::setCommitString((QString *)local_38,*(int *)(param_1 + 8) + 0x10,0);
      QCoreApplication::sendEvent(pQVar1,(QEvent *)local_38);
      FUN_000148ec((QDBusPendingReplyData *)&local_3c,*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      QDBusPendingReplyData::~QDBusPendingReplyData((QDBusPendingReplyData *)&local_3c);
      local_3c = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
      *(undefined4 **)(*(int *)(param_1 + 8) + 0x10) = &QArrayData::shared_null;
      FUN_000147b4((QDBusPendingReplyData *)&local_3c);
      FUN_0001496c((QInputMethodEvent *)local_38);
    }
  }
  return;
}
