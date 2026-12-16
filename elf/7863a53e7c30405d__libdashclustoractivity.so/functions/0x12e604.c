// 功能：RideDataInfo::ReInit：打印日志后调用 GetRideInfoRecord(param_1,false) 拉取记录，getNoBindFlag/getserviceExpireFlag/setShowType 刷新状态；两标志为 0 时，若 m_firstEnter(0xd9)==0 则把当前索引 this+0xbc 设为记录列表长度-1（不小于 0），否则调用 requestData 并清 m_firstEnter；最后刷新界面。
// 名称：ReInit
// 地址：0x12e604
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::ReInit(QSharedPointer<OperatorWidget>) */

void RideDataInfo::ReInit(RideDataInfo *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x120;
  local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_18 = "virtual void RideDataInfo::ReInit(QSharedPointer<OperatorWidget>)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0x120);
  QDebug::~QDebug(aQStack_28);
  GetRideInfoRecord(param_1,false);
  getNoBindFlag();
  getserviceExpireFlag();
  setShowType(param_1);
  if ((CurrentDataInfo::m_noBoundFlag == '\0') && (CurrentDataInfo::m_serviceExpireFlag == '\0')) {
    if (param_1[0xd9] == (RideDataInfo)0x0) {
      iVar2 = QList<RideInfo_t>::size((QList<RideInfo_t> *)(param_1 + 0x88));
      iVar3 = 0;
      if (-1 < iVar2 + -1) {
        iVar3 = iVar2 + -1;
      }
      *(int *)(param_1 + 0xbc) = iVar3;
    }
    else {
      requestData(param_1);
      param_1[0xd9] = (RideDataInfo)0x0;
    }
  }
  QWidget::update();
  return;
}
