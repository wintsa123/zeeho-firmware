// 功能：QInputMethod：查询 FocusObject。
// 名称：queryFocusObject
// 地址：0x41aeade4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::queryFocusObject(Qt::InputMethodQuery, QVariant) */

QInputMethod * __thiscall
QInputMethod::queryFocusObject(QInputMethod *this,undefined4 param_2,undefined4 param_3)

{
  QObject *pQVar1;
  int iVar2;
  undefined4 local_9c [3];
  undefined4 *local_90;
  char *local_8c;
  undefined4 local_88;
  char *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 uStack_30;

  local_40 = 0x80000000;
  local_48 = 0;
  local_9c[0] = param_2;
  pQVar1 = (QObject *)QGuiApplication::focusObject();
  if (pQVar1 == (QObject *)0x0) {
    *(undefined4 *)this = local_48;
    *(undefined4 *)(this + 4) = uStack_44;
    *(undefined4 *)(this + 8) = local_40;
  }
  else {
    local_90 = local_9c;
    local_34 = 0;
    uStack_30 = 0;
    local_8c = "Qt::InputMethodQuery";
    local_54 = 0;
    local_50 = 0;
    local_5c = 0;
    local_58 = 0;
    local_84 = "QVariant";
    local_80 = 0;
    local_4c = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_88 = param_3;
    iVar2 = QMetaObject::invokeMethod
                      (pQVar1,"inputMethodQuery",1,(QVariant *)&local_48,"QVariant",local_90,
                       "Qt::InputMethodQuery",param_3,"QVariant",0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    if (iVar2 == 0) {
      QInputMethodQueryEvent::QInputMethodQueryEvent
                ((QInputMethodQueryEvent *)&local_34,local_9c[0]);
      QCoreApplication::sendEvent(pQVar1,(QEvent *)&local_34);
      QInputMethodQueryEvent::value(this,(QEvent *)&local_34,local_9c[0]);
      QInputMethodQueryEvent::~QInputMethodQueryEvent((QInputMethodQueryEvent *)&local_34);
      goto LAB_41aeae1a;
    }
    *(undefined4 *)this = local_48;
    *(undefined4 *)(this + 4) = uStack_44;
    *(undefined4 *)(this + 8) = local_40;
  }
  local_48 = 0;
  local_40 = 0x80000000;
LAB_41aeae1a:
  ::QVariant::~QVariant((QVariant *)&local_48);
  return this;
}
