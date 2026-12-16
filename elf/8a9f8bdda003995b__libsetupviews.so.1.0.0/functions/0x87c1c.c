// 功能：Parklines：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x87c1c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::mouseReleaseEvent(QMouseEvent*) */

void Parklines::mouseReleaseEvent(QMouseEvent *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  QDebug aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xaf;
  local_24 = "src/extendedview/setupparkline.cpp";
  local_20 = "virtual void Parklines::mouseReleaseEvent(QMouseEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[parkline]");
  piVar2 = (int *)QDebug::operator<<(pQVar1,"mouseReleaseEvent");
  local_3c = *piVar2;
  *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
  QPointF::toPoint();
  ::operator<<(aQStack_38,(QDebug *)&local_3c,auStack_34);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug(aQStack_40);
  *(undefined4 *)(param_1 + 0x34) = 4;
  param_1[0x38] = (QMouseEvent)((byte)param_1[0x38] | 1);
  return;
}
