// 功能：InstanceElecConsume::GetYValue：取油量曲线参数列表中第 param_3 个点的 Y 坐标换算为显示值；param_4 为 0 时按 y*50/30 换算，否则先把英里制值除以 0.621 换算后再按 *50/48 计算，并输出调试日志。
// 名称：GetYValue
// 地址：0xbb560
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::GetYValue(QList<QPoint>, int, int) */

int __thiscall
InstanceElecConsume::GetYValue(undefined4 param_1,QList<QPoint> *param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_4 == 0) {
    local_2c = 1;
    uStack_28 = 0x57;
    local_24 = "../Menu/ZeehoSet/PkwhDataInfo.h";
    local_20 = "int InstanceElecConsume::GetYValue(QList<QPoint>, int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"InstanceElecConsume");
    iVar2 = QList<QPoint>::operator[](param_2,param_3);
    iVar2 = __aeabi_idiv(*(int *)(iVar2 + 4) * 0x32,0x1e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetYValue");
    QDebug::operator<<(pQVar1,0x57);
    QDebug::~QDebug(aQStack_30);
    iVar2 = QList<QPoint>::operator[](param_2,param_3);
    iVar2 = __aeabi_idiv(*(int *)(iVar2 + 4) * 0x32,0x1e);
  }
  else {
    iVar2 = QList<QPoint>::operator[](param_2,param_3);
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 4),(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = ((int)(longlong)(dVar3 / 0.621) * 0x32) / 0x30;
  }
  return iVar2;
}
