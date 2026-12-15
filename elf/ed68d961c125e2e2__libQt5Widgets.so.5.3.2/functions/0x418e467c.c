// 功能：实现 event：处理相关业务逻辑；调用 QMainWindow::event、FUN_418dac98、setIconSize、QCursor::shape、QWidget::cursor，操作全局量 LAB_418e47e8、LAB_418e4866，按多分支选择处理路径，读写参数对象字段。
// 名称：event
// 地址：0x418e467c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::event(QEvent*) */

int __thiscall QMainWindow::event(QMainWindow *this,QEvent *param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  QPainter aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar6 = *(int *)(this + 4);
  if (uVar1 == 100) {
    FUN_418dac98(*(int *)(iVar6 + 0x100) + 0xbc);
    if (*(char *)(iVar6 + 0x10c) == '\0') {
      local_28 = 0xffffffff;
      uStack_24 = 0xffffffff;
      setIconSize((QSize *)this);
    }
    goto switchD_418e46b2_caseD_4;
  }
  if (100 < uVar1) {
    if (0x81 < uVar1) {
      if ((uVar1 == 0xb7) && ((int)((uint)*(byte *)(iVar6 + 0x128) << 0x1e) < 0)) {
        iVar3 = QCursor::shape();
        QWidget::cursor();
        iVar4 = QCursor::shape();
        QCursor::~QCursor((QCursor *)&local_28);
        if (iVar3 != iVar4) {
          QWidget::cursor();
          uVar5 = *(undefined4 *)(iVar6 + 0x120);
          *(undefined4 *)(iVar6 + 0x120) = local_28;
          local_28 = uVar5;
          QCursor::~QCursor((QCursor *)&local_28);
          bVar2 = QWidget::testAttribute_helper((QWidget *)this,0x26);
          *(byte *)(iVar6 + 0x128) = *(byte *)(iVar6 + 0x128) & 0xfe | bVar2 & 1;
          QWidget::setCursor((QCursor *)this);
        }
      }
      goto switchD_418e46b2_caseD_4;
    }
    if (uVar1 < 0x78) goto switchD_418e46b2_caseD_4;
    switch(uVar1) {
    case 0x78:
      FUN_418e4e4a(*(undefined4 *)(iVar6 + 0x100));
      return 1;
    default:
      goto switchD_418e46b2_caseD_4;
    case 0x7f:
      return 1;
    case 0x80:
      local_28 = 0;
      uStack_24 = 0;
      FUN_418e43e8(iVar6,&local_28);
      return 1;
    case 0x81:
      FUN_4187399e(&local_28,param_1 + 0x14);
    }
LAB_418e47e8:
    FUN_418e43e8(iVar6,&local_28);
    goto switchD_418e46b2_caseD_4;
  }
  if (0xc < uVar1) {
    if (uVar1 != 0x33) goto switchD_418e46b2_caseD_4;
    local_28 = 0;
    uStack_24 = 0;
    goto LAB_418e47e8;
  }
  if (uVar1 < 2) goto switchD_418e46b2_caseD_4;
  switch(uVar1) {
  case 2:
    if (*(int *)(param_1 + 0x2c) == 1) {
      uVar5 = *(undefined4 *)(iVar6 + 0x100);
      FUN_4187399e(&local_28,param_1 + 0x14);
      iVar6 = FUN_418e640c(uVar5,&local_28);
      if (iVar6 != 0) {
        param_1[10] = (QEvent)((byte)param_1[10] | 4);
        return iVar6;
      }
    }
    break;
  case 3:
    uVar5 = *(undefined4 *)(iVar6 + 0x100);
    FUN_4187399e(&local_28,param_1 + 0x14);
    iVar6 = FUN_418e5502(uVar5,&local_28);
    goto LAB_418e4866;
  case 5:
    FUN_4187399e(&local_28,param_1 + 0x14);
    FUN_418e43e8(iVar6,&local_28);
    if (-1 < *(int *)(param_1 + 0x30) << 0x1f) break;
    uVar5 = *(undefined4 *)(iVar6 + 0x100);
    FUN_4187399e(&local_28,param_1 + 0x14);
    iVar6 = FUN_418e53f6(uVar5,&local_28);
LAB_418e4866:
    if (iVar6 != 0) {
      param_1[10] = (QEvent)((byte)param_1[10] | 4);
      return 1;
    }
    break;
  case 0xc:
    QPainter::QPainter(aQStack_2c,(QPaintDevice *)(this + 8));
    QRegion::QRegion((QRegion *)&local_28,(QRegion *)(param_1 + 0x1c));
    FUN_418d9828(*(int *)(iVar6 + 0x100) + 0xbc,aQStack_2c,this,(QRegion *)&local_28,iVar6 + 0x118);
    QRegion::~QRegion((QRegion *)&local_28);
    QPainter::~QPainter(aQStack_2c);
  }
switchD_418e46b2_caseD_4:
  iVar6 = QWidget::event((QWidget *)this,param_1);
  return iVar6;
}
