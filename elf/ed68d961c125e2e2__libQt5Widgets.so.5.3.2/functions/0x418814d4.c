// 功能：实现 update：设置、写入或发送数据；调用 QWidget::update、isVisible、FUN_41876afe、QRegion::isEmpty、FUN_418739be，操作全局量 DAT_41a271a8，根据条件分支处理，返回处理结果。
// 名称：update
// 地址：0x418814d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::update(QRegion const&) */

void __thiscall QWidget::update(QWidget *this,QRegion *param_1)

{
  int iVar1;
  QEvent *pQVar2;
  QRegion aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar1 = isVisible(this);
  if ((iVar1 != 0) && (iVar1 = FUN_41876afe(this), iVar1 != 0)) {
    iVar1 = *(int *)(this + 0x14);
    local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    QRegion::operator&(aQStack_2c,(QRect *)param_1);
    iVar1 = QRegion::isEmpty();
    if (iVar1 == 0) {
      iVar1 = FUN_418739be(this,0x3e);
      if (iVar1 == 0) {
        iVar1 = window(this);
        iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
        if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
            ((*(byte *)(iVar1 + 0x51) & 4) == 0)) && (*(int *)(iVar1 + 0xc) != 0)) {
          FUN_41875c54(*(undefined4 *)(iVar1 + 4),aQStack_2c,this,1,*(byte *)(iVar1 + 0x51) & 4);
        }
      }
      else {
        pQVar2 = operator_new(0x10);
        QEvent::QEvent(pQVar2,0x4e);
        *(undefined **)pQVar2 = &DAT_41a271a8;
        QRegion::QRegion((QRegion *)(pQVar2 + 0xc),aQStack_2c);
        QCoreApplication::postEvent((QObject *)this,pQVar2,0);
      }
    }
    QRegion::~QRegion(aQStack_2c);
  }
  return;
}
