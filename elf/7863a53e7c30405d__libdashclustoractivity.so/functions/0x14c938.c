// 功能：写入 IHU ID 属性：把字符串以 persist.sys.ihuid 为键调用 property_set。
// 名称：SetPERSIST_SYS_PROP_IHUID_MENU
// 地址：0x14c938
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::SetPERSIST_SYS_PROP_IHUID_MENU(QString) */

void PropertyDelegate::SetPERSIST_SYS_PROP_IHUID_MENU(QString *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x56;
  local_20 = "../Menu/MenuSet/SystemSet/../../DataExchagne/PropertyDelegate.h";
  local_1c = "static void PropertyDelegate::SetPERSIST_SYS_PROP_IHUID_MENU(QString)";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_2c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set_property");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"persist.sys.ihuid");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_2c);
  QString::toStdString_abi_cxx11_();
  property_set("persist.sys.ihuid",local_28);
  std::__cxx11::string::_M_dispose();
  return;
}
