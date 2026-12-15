// 功能：实现 exec：处理相关业务逻辑；调用 QDialog::exec、FUN_4186e0fe、FUN_418739be、QWidget::setAttribute、QDialogPrivate::resetModalitySetByOpen，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：exec
// 地址：0x4191856c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::exec() */

undefined4 __thiscall QDialog::exec(QDialog *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  QDialogPrivate *this_00;
  QDialogPrivate *pQVar5;
  code *pcVar6;
  int local_3c;
  QDialog *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(QDialogPrivate **)(this + 4);
  pQVar5 = this_00 + 0x140;
  iVar1 = FUN_4186e0fe(pQVar5);
  if (iVar1 == 0) {
    iVar1 = FUN_418739be(this,0x37);
    QWidget::setAttribute(this,0x37,0);
    QDialogPrivate::resetModalitySetByOpen();
    uVar2 = FUN_418739be(this,0x46);
    QWidget::setAttribute(this,0x46,1);
    setResult(this,0);
    QWidget::show((QWidget *)this);
    local_3c = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
    local_38 = this;
    if (this_00[0x148] == (QDialogPrivate)0x0) {
      QEventLoop::QEventLoop((QEventLoop *)&local_34,(QObject *)0x0);
      FUN_4186e10c(pQVar5,(QEventLoop *)&local_34);
      QEventLoop::exec((QEventLoop *)&local_34,0x40);
      QEventLoop::~QEventLoop((QEventLoop *)&local_34);
    }
    else {
      piVar3 = (int *)QDialogPrivate::platformHelper(this_00);
      (**(code **)(*piVar3 + 0x34))();
    }
    uVar4 = 0;
    if (((local_3c != 0) && (uVar4 = 0, *(int *)(local_3c + 4) != 0)) &&
       (uVar4 = 0, local_38 != (QDialog *)0x0)) {
      FUN_4186e10c(pQVar5,0);
      QWidget::setAttribute(this,0x46,uVar2);
      uVar4 = result(this);
      if (this_00[0x148] != (QDialogPrivate)0x0) {
        pcVar6 = *(code **)(*(int *)this_00 + 0x1c);
        uVar2 = QDialogPrivate::platformHelper(this_00);
        (*pcVar6)(this_00,uVar4,uVar2);
      }
      if (iVar1 != 0) {
        (**(code **)(*(int *)this + 0x10))(this);
      }
    }
    FUN_4186e0e4(&local_3c);
  }
  else {
    local_34 = 1;
    uStack_30 = 0x210;
    uVar4 = 0xffffffff;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/dialogs/qdialog.cpp";
    local_28 = "virtual int QDialog::exec()";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QDialog::exec: Recursive call detected");
  }
  return uVar4;
}
