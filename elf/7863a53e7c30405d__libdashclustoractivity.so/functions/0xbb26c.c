// 功能：PropertyDelegate 持久化设置：调试输出属性名后，构造键名 persist.sys.pre_elect_consume_valid 的 QString，配合 QVariant(1) 调用 DataSaveControl::saveSettingData 保存。
// 名称：SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID
// 地址：0xbb26c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID(QString) */

void PropertyDelegate::SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID(QString *param_1)

{
  QDebug *pQVar1;
  QString aQStack_48 [4];
  undefined4 *local_44;
  QDebug aQStack_40 [16];
  char *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = (char *)0x1;
  uStack_2c = 0x77;
  local_28 = "../Menu/ZeehoSet/../DataExchagne/PropertyDelegate.h";
  local_24 = "static void PropertyDelegate::SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveSettingData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"persist.sys.pre_elect_consume_valid");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_40);
  QString::QString(aQStack_48,"persist.sys.pre_elect_consume_valid");
  QString::toStdString_abi_cxx11_();
  QVariant::QVariant((QVariant *)aQStack_40,local_30);
  local_44 = &QArrayData::shared_null;
  DataSaveControl::saveSettingData(aQStack_48,(QVariant *)aQStack_40,(QString *)&local_44);
  QString::~QString((QString *)&local_44);
  QVariant::~QVariant((QVariant *)aQStack_40);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_48);
  return;
}
