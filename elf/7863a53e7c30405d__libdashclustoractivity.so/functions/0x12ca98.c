// 功能：RideDataInfo::ModeaddOperator：两标志为 0 时打印 Key_Left 日志，列表多于 1 条时索引加一（越界回绕减长度），复制对应记录到 this+0x90 并刷新界面。
// 名称：ModeaddOperator
// 地址：0x12ca98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::ModeaddOperator(OperatorWidget*) */

void RideDataInfo::ModeaddOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  RideInfo_t *pRVar3;
  int iVar4;
  QList<RideInfo_t> *this;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((CurrentDataInfo::m_noBoundFlag == '\0') && (CurrentDataInfo::m_serviceExpireFlag == '\0')) {
    local_2c = 1;
    uStack_28 = 0x183;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "virtual void RideDataInfo::ModeaddOperator(OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Key_Left");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_index=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0xbc));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"size=");
    this = (QList<RideInfo_t> *)(param_1 + 0x88);
    iVar2 = QList<RideInfo_t>::size(this);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ModeaddOperator");
    QDebug::operator<<(pQVar1,0x183);
    QDebug::~QDebug(aQStack_30);
    iVar2 = QList<RideInfo_t>::size(this);
    if (1 < iVar2) {
      iVar4 = *(int *)(param_1 + 0xbc) + 1;
      *(int *)(param_1 + 0xbc) = iVar4;
      iVar2 = QList<RideInfo_t>::size(this);
      if (iVar2 <= iVar4) {
        *(int *)(param_1 + 0xbc) = iVar4 - iVar2;
      }
      pRVar3 = (RideInfo_t *)QList<RideInfo_t>::operator[](this,*(int *)(param_1 + 0xbc));
      RideInfo_t::operator=((RideInfo_t *)(param_1 + 0x90),pRVar3);
      QWidget::update();
    }
  }
  return;
}
