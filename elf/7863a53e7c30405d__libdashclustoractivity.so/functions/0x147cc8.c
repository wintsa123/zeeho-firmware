// 功能：灯光/Wi-Fi 控制信号槽：记录信号日志并创建对话框（logctrl::createDialog），用 connectImpl 绑定关闭槽。
// 名称：slots_lamp_wificontrol
// 地址：0x147cc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slots_lamp_wificontrol(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void __thiscall
CustomFunction::slots_lamp_wificontrol
          (CustomFunction *this,string *param_1,string *param_2,bool param_3)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((param_3) && (this[0x38] == (CustomFunction)0x0)) {
    iVar1 = logctrl::getInstance();
    *(int *)(this + 0x30) = iVar1;
    if (iVar1 != 0) {
      local_3c = (code *)0x1;
      local_38 = 0x23e;
      local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_30 = "void CustomFunction::slots_lamp_wificontrol(const string&, const string&, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
      QDebug::QDebug(aQStack_4c,pQVar2);
      QDateTime::currentDateTime();
      ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"slots_lamp_wificontrol");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x23e);
      QString::QString((QString *)&local_44,"CustomFunction::createDialog_start");
      puVar3 = (undefined4 *)QDebug::operator<<(pQVar2,(QString *)&local_44);
      endl((QTextStream *)*puVar3);
      QString::~QString((QString *)&local_44);
      QDebug::~QDebug(aQStack_48);
      QDateTime::~QDateTime(aQStack_50);
      QDebug::~QDebug(aQStack_4c);
      QDebug::~QDebug(aQStack_54);
      logctrl::createDialog();
      uVar4 = *(undefined4 *)(this + 0x30);
      local_40 = 0;
      local_44 = logctrl::uploadProgerss;
      local_3c = uploadLogProgessUpdate;
      local_38 = 0;
      puVar3 = operator_new(0x10);
      *puVar3 = 1;
      puVar3[1] = QtPrivate::QSlotObject<void(CustomFunction::*)(int),QtPrivate::List<int>,void>::
                  impl;
      puVar3[2] = local_3c;
      puVar3[3] = local_38;
      QObject::connectImpl
                (aQStack_48,uVar4,(QString *)&local_44,this,&local_3c,puVar3,0,0,
                 &logctrl::staticMetaObject);
      QMetaObject::Connection::~Connection(aQStack_48);
      this[0x38] = (CustomFunction)0x1;
    }
  }
  return;
}
