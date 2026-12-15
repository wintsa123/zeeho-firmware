// 功能：CurrentDataInfo：处理重绘事件。
// 名称：paintEvent
// 地址：0x12a7b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::paintEvent(QPaintEvent*) */

void CurrentDataInfo::paintEvent(QPaintEvent *param_1)

{
  QPaintEvent QVar1;
  QPaintEvent QVar2;
  QDebug *pQVar3;
  int iVar4;
  QPainter aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QPainter::QPainter(aQStack_3c,(QPaintDevice *)(param_1 + 8));
  QPainter::save();
  local_34 = 0;
  local_30 = 0xc2f00000;
  QPainter::translate((QPointF *)aQStack_3c);
  QVar2 = m_serviceExpireFlag;
  QVar1 = m_noBoundFlag;
  if (param_1[0xa9] == m_noBoundFlag) {
    if (param_1[0xaa] != m_serviceExpireFlag) {
      param_1[0xaa] = m_serviceExpireFlag;
      if (QVar2 == (QPaintEvent)0x0) goto LAB_0012a864;
      if ((*(int *)(param_1 + 0x94) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0x94) + 8))) {
        QTimer::stop();
        local_34 = 1;
        local_30 = 0x147;
        local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
        local_28 = "virtual void CurrentDataInfo::paintEvent(QPaintEvent*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"paintEvent");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x147);
        QDebug::operator<<(pQVar3,"m_timerLoad->stop");
        goto LAB_0012a8da;
      }
    }
LAB_0012a8e0:
    if (m_noBoundFlag == (QPaintEvent)0x0) {
      if (m_serviceExpireFlag == (QPaintEvent)0x0) {
        if (param_1[0xa8] == (QPaintEvent)0x0) {
          iVar4 = *(int *)(param_1 + 0x68);
          if (iVar4 == 0) {
            drawMakeDate((CurrentDataInfo *)param_1,aQStack_3c);
          }
          else if (iVar4 == 1) {
            drawData((CurrentDataInfo *)param_1,aQStack_3c);
          }
          else if (iVar4 == 4) {
            drawNoData((CurrentDataInfo *)param_1,aQStack_3c);
          }
          else if (iVar4 == 2) {
            drawFailedData((CurrentDataInfo *)param_1,aQStack_3c);
          }
        }
        else {
          drawLoading((CurrentDataInfo *)param_1,aQStack_3c);
        }
        goto LAB_0012a8f8;
      }
LAB_0012a8f0:
      drawServiceExpire((CurrentDataInfo *)param_1,aQStack_3c);
      goto LAB_0012a8f8;
    }
  }
  else {
    param_1[0xa9] = m_noBoundFlag;
    if (QVar1 == (QPaintEvent)0x0) {
      if (m_serviceExpireFlag == (QPaintEvent)0x0) {
LAB_0012a864:
        param_1[0xa8] = (QPaintEvent)0x0;
        (**(code **)(*(int *)param_1 + 0x13c))(param_1);
        goto LAB_0012a8e0;
      }
      goto LAB_0012a8f0;
    }
    if ((*(int *)(param_1 + 0x94) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0x94) + 8))) {
      QTimer::stop();
      local_34 = 1;
      local_30 = 0x135;
      local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_28 = "virtual void CurrentDataInfo::paintEvent(QPaintEvent*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"paintEvent");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x135);
      QDebug::operator<<(pQVar3,"m_timerLoad->stop");
LAB_0012a8da:
      QDebug::~QDebug(aQStack_38);
      goto LAB_0012a8e0;
    }
  }
  drawNoBind((CurrentDataInfo *)param_1,aQStack_3c);
LAB_0012a8f8:
  QPainter::restore();
  QPainter::~QPainter(aQStack_3c);
  return;
}
