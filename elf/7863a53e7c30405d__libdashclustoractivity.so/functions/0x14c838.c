// 功能：读取 MCU 软件版本属性：property_get("persist.mcu.software") 读取，失败时返回空串。
// 名称：GetSYS_PROP_MCU_SW_VERSION_MENU
// 地址：0x14c838
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::GetSYS_PROP_MCU_SW_VERSION_MENU(QString) */

PropertyDelegate * __thiscall
PropertyDelegate::GetSYS_PROP_MCU_SW_VERSION_MENU(PropertyDelegate *this,undefined4 *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_b0 [4];
  RefCount *local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [128];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get("persist.mcu.software",local_98,&DAT_001885aa);
  iVar1 = strcmp(local_98,"fail");
  if (iVar1 == 0) {
    local_ac = (RefCount *)0x1;
    uStack_a8 = 0x70;
    local_a4 = "../Menu/MenuSet/SystemSet/../../DataExchagne/PropertyDelegate.h";
    local_a0 = "static QString PropertyDelegate::GetSYS_PROP_MCU_SW_VERSION_MENU(QString)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_b0,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_property");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"persist.mcu.software");
    QDebug::operator<<(pQVar2,"fail");
    QDebug::~QDebug(aQStack_b0);
    local_ac = (RefCount *)*param_2;
    if (*(int *)(local_ac + 4) != 0) {
      QtPrivate::RefCount::ref(local_ac);
      SetSYS_PROP_MCU_SW_VERSION_MENU((QString *)&local_ac);
      QString::~QString((QString *)&local_ac);
    }
    *(undefined4 *)this = *param_2;
    *param_2 = &QArrayData::shared_null;
  }
  else {
    QString::fromLocal8Bit((QString *)this,local_98,-1);
  }
  return this;
}
