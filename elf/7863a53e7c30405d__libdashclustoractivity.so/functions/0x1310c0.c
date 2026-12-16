// 功能：PkwhDataInfo：绘制 AvgLine。
// 名称：drawAvgLine
// 地址：0x1310c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawAvgLine(QPainter&) */

void __thiscall PkwhDataInfo::drawAvgLine(PkwhDataInfo *this,QPainter *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  QPen aQStack_48 [4];
  QPen aQStack_44 [4];
  undefined4 *local_40;
  float local_3c;
  undefined4 local_38 [5];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  if (*(int *)(this + 0xb8) == 1) {
    iVar3 = *(int *)(this + 0xd4);
    if (iVar3 < -300) {
      iVar3 = -300;
    }
    if (899 < iVar3) {
      iVar3 = 900;
    }
    QPen::QPen(aQStack_48);
    QColor::QColor((QColor *)local_38,2);
    QPen::setColor((QColor *)aQStack_48);
    QPen::setWidth((int)aQStack_48);
    QPainter::setPen((QPen *)param_1);
    if (this[0x1b0] == (PkwhDataInfo)0x0) {
      iVar2 = 0x15e - iVar3 / 6;
    }
    else {
      uVar1 = __aeabi_idiv(iVar3 * 0x32,0x1e0);
      dVar4 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = (int)(longlong)(350.0 - dVar4 / 0.621);
    }
    QPainter::drawLine(param_1,0x185,iVar2,0x3c0,iVar2);
    QPen::QPen(aQStack_44);
    local_40 = &QArrayData::shared_null;
    local_3c = 3.0;
    QVector<float>::append((QVector<float> *)&local_40,&local_3c);
    local_38[0] = 0x40400000;
    QVector<float>::append((QVector<float> *)&local_40,(float *)local_38);
    QPen::setDashPattern((QVector *)aQStack_44);
    QColor::QColor((QColor *)local_38,"#EDFF00");
    QPen::setColor((QColor *)aQStack_44);
    QPen::setWidth((int)aQStack_44);
    QPainter::setPen((QPen *)param_1);
    if (this[0x1b0] == (PkwhDataInfo)0x0) {
      iVar3 = 0x15e - iVar3 / 6;
    }
    else {
      uVar1 = __aeabi_idiv(iVar3 * 0x32,0x1e0);
      dVar4 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = (int)(longlong)(350.0 - dVar4 / 0.621);
    }
    QPainter::drawLine(param_1,0x180,iVar3,0x3c5,iVar3);
    QVector<float>::~QVector((QVector<float> *)&local_40);
    QPen::~QPen(aQStack_44);
    QPen::~QPen(aQStack_48);
  }
  QPainter::restore();
  return;
}
