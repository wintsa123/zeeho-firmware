// 功能：析构 DeviceListItemData 对象。
// 名称：~DeviceListItemData
// 地址：0x151da0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListItemData::~DeviceListItemData() */

DeviceListItemData * __thiscall DeviceListItemData::~DeviceListItemData(DeviceListItemData *this)

{
  QDebug *pQVar1;
  int iVar2;
  void *pvVar3;
  QList<QString> *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x7a;
  local_24 = "../Menu/MenuSet/connection/../../UiCommon/devicedata.h";
  local_20 = "DeviceListItemData::~DeviceListItemData()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~DeviceListItemData");
  QDebug::operator<<(pQVar1,0x7a);
  QDebug::~QDebug(aQStack_30);
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 0) {
    pvVar3 = *(void **)(this + 0x28);
    if (pvVar3 != (void *)0x0) {
      QString::~QString((QString *)((int)pvVar3 + 4));
      operator_delete(pvVar3,0x10);
    }
    iVar2 = 0x7f;
    local_2c = 1;
    uStack_28 = 0x7f;
    local_24 = "../Menu/MenuSet/connection/../../UiCommon/devicedata.h";
    local_20 = "DeviceListItemData::~DeviceListItemData()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  }
  else if (iVar2 == 1) {
    pvVar3 = *(void **)(this + 0x28);
    if (pvVar3 != (void *)0x0) {
      QString::~QString((QString *)((int)pvVar3 + 8));
      QString::~QString((QString *)((int)pvVar3 + 4));
      operator_delete(pvVar3,0x10);
    }
    iVar2 = 0x85;
    local_2c = 1;
    uStack_28 = 0x85;
    local_24 = "../Menu/MenuSet/connection/../../UiCommon/devicedata.h";
    local_20 = "DeviceListItemData::~DeviceListItemData()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  }
  else {
    if (iVar2 != 2) goto LAB_00151e68;
    this_00 = *(QList<QString> **)(this + 0x28);
    if (this_00 != (QList<QString> *)0x0) {
      QList<QString>::~QList(this_00);
      operator_delete(this_00,8);
    }
    iVar2 = 0x8b;
    local_2c = 1;
    uStack_28 = 0x8b;
    local_24 = "../Menu/MenuSet/connection/../../UiCommon/devicedata.h";
    local_20 = "DeviceListItemData::~DeviceListItemData()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  }
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~DeviceListItemData");
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_30);
LAB_00151e68:
  if ((this[0x10] != (DeviceListItemData)0x0) && (*(int *)(this + 0x18) != 0)) {
    local_2c = 1;
    uStack_28 = 0x8f;
    local_24 = "../Menu/MenuSet/connection/../../UiCommon/devicedata.h";
    local_20 = "DeviceListItemData::~DeviceListItemData()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~DeviceListItemData");
    QDebug::operator<<(pQVar1,0x8f);
    QDebug::~QDebug(aQStack_30);
    QWidget::hide();
  }
  QString::~QString((QString *)(this + 0x14));
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
