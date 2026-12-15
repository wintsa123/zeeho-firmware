// 功能：SpSetupSlider：设置 TouchPos。
// 名称：setTouchPos
// 地址：0x41feae10
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setTouchPos(QPoint) */

void SpSetupSlider::setTouchPos(SpSetupSlider *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  undefined4 *local_2c;
  int local_28;
  int local_24;

  if ((*(int *)(param_1 + 0x50) < param_3) && (param_3 < *(int *)(param_1 + 0x58) + 1)) {
    iVar1 = QPixmap::height();
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x18);
    iVar6 = param_3 - iVar1 / 2;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
    iVar2 = QPixmap::width();
    iVar2 = (((iVar5 - iVar1) + 1) - iVar2) / 2;
    local_28 = iVar2;
    local_24 = iVar6;
    QWidget::move(*(QPoint **)(param_1 + 0x30));
    iVar1 = ((*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x50)) + 1) / 2;
    iVar1 = __aeabi_idiv(~*(uint *)(param_1 + 0x44) * ((param_3 - *(int *)(param_1 + 0x50)) - iVar1)
                         ,iVar1);
    pQVar7 = *(QString **)(param_1 + 0x34);
    *(int *)(param_1 + 0x40) = iVar1;
    local_2c = &QArrayData::shared_null;
    QString::number((int)&local_28,iVar1);
    QLabel::setText(pQVar7);
    QString::~QString((QString *)&local_28);
    QString::~QString((QString *)&local_2c);
    uVar3 = itemID(param_1);
    uVar4 = currentValue(param_1);
    iVar1 = QPixmap::width();
    iVar2 = iVar2 + iVar1 / 2;
    iVar1 = QPixmap::height();
    local_24 = iVar6 + iVar1 / 2;
    local_28 = iVar2;
    valueChangeSig(param_1,uVar3,uVar4,iVar2,local_24);
  }
  return;
}
