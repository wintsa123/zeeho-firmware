// 功能：实现 commitData：处理相关业务逻辑；调用 QGuiApplicationPrivate::commitData、QGuiApplication::commitDataRequest、QSessionManager::allowsInteraction、QSessionManager::cancel，根据条件分支处理，返回处理结果。
// 名称：commitData
// 地址：0x41adf420
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::commitData() */

void __thiscall QGuiApplicationPrivate::commitData(QGuiApplicationPrivate *this)

{
  int iVar1;

  this[0x79] = (QGuiApplicationPrivate)0x1;
  QGuiApplication::commitDataRequest
            (*(QGuiApplication **)(this + 4),*(QSessionManager **)(this + 0x74));
  iVar1 = QSessionManager::allowsInteraction(*(QSessionManager **)(this + 0x74));
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*(int *)this + 0x1c))(this), iVar1 == 0)) {
    QSessionManager::cancel(*(QSessionManager **)(this + 0x74));
  }
  this[0x79] = (QGuiApplicationPrivate)0x0;
  return;
}
