// 功能：CurrentDataInfo::slot_setItem1_updata：取参数最高字节作为单位制（unit_metric），与本对象 this+0xac 不同时保存新值、打印日志并调用 QWidget::update 刷新。
// 名称：slot_setItem1_updata
// 地址：0x1278c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::slot_setItem1_updata(_tStrInfo_SetIt1) */

void __thiscall CurrentDataInfo::slot_setItem1_updata(CurrentDataInfo *this,undefined4 param_2)

{
  QDebug *pQVar1;
  CurrentDataInfo CStack_31;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  CStack_31 = SUB41((uint)param_2 >> 0x18,0);
  if (this[0xac] != CStack_31) {
    this[0xac] = CStack_31;
    local_24 = 1;
    uStack_20 = 0xf0;
    local_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_18 = "void CurrentDataInfo::slot_setItem1_updata(_tStrInfo_SetIt1)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unit_metric=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0xac]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_setItem1_updata");
    QDebug::operator<<(pQVar1,0xf0);
    QDebug::~QDebug(aQStack_28);
    QWidget::update();
  }
  return;
}
