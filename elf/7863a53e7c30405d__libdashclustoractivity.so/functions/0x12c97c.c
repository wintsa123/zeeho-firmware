// 功能：RideDataInfo::ModesubOperator：m_noBoundFlag 与 m_serviceExpireFlag 均为 0 时打印 Key_Right 日志（含 m_index/size），若列表多于 1 条则索引减一回绕，复制对应记录到 this+0x90 并刷新界面。
// 名称：ModesubOperator
// 地址：0x12c97c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::ModesubOperator(OperatorWidget*) */

void RideDataInfo::ModesubOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  RideInfo_t *pRVar4;
  QList<RideInfo_t> *this;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((CurrentDataInfo::m_noBoundFlag == '\0') && (CurrentDataInfo::m_serviceExpireFlag == '\0')) {
    local_2c = 1;
    uStack_28 = 0x16d;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "virtual void RideDataInfo::ModesubOperator(OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Key_Right");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_index=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0xbc));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"size=");
    this = (QList<RideInfo_t> *)(param_1 + 0x88);
    iVar2 = QList<RideInfo_t>::size(this);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ModesubOperator");
    QDebug::operator<<(pQVar1,0x16d);
    QDebug::~QDebug(aQStack_30);
    iVar2 = QList<RideInfo_t>::size(this);
    if (1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0xbc) + -1;
      *(int *)(param_1 + 0xbc) = iVar2;
      if (iVar2 < 0) {
        iVar3 = QList<RideInfo_t>::size(this);
        *(int *)(param_1 + 0xbc) = iVar2 + iVar3;
      }
      pRVar4 = (RideInfo_t *)QList<RideInfo_t>::operator[](this,*(int *)(param_1 + 0xbc));
      RideInfo_t::operator=((RideInfo_t *)(param_1 + 0x90),pRVar4);
      QWidget::update();
    }
  }
  return;
}
