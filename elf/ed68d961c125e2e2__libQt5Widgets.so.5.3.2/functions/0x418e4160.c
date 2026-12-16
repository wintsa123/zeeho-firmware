// 功能：实现 restoreState：处理相关业务逻辑；调用 QMainWindow::restoreState、FUN_4186dff2、QDataStream::QDataStream、QDataStream::status、FUN_418e6cf4，根据条件分支处理，返回处理结果。
// 名称：restoreState
// 地址：0x418e4160
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::restoreState(QByteArray const&, int) */

undefined4 __thiscall QMainWindow::restoreState(QMainWindow *this,QByteArray *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QArrayData *local_3c;
  int local_38;
  int local_34;
  QDataStream aQStack_30 [28];

  local_3c = *(QArrayData **)param_1;
  uVar2 = 0;
  if (*(int *)(local_3c + 4) != 0) {
    FUN_4186dff2();
    QDataStream::QDataStream(aQStack_30,&local_3c,1);
    QDataStream::operator>>(aQStack_30,&local_38);
    QDataStream::operator>>(aQStack_30,&local_34);
    iVar1 = QDataStream::status();
    if (iVar1 == 0) {
      uVar2 = 0;
      if ((local_38 == 0xff) && (local_34 == param_2)) {
        uVar2 = FUN_418e6cf4(*(undefined4 *)(*(int *)(this + 4) + 0x100),aQStack_30);
      }
    }
    else {
      uVar2 = 0;
    }
    QDataStream::~QDataStream(aQStack_30);
    iVar1 = FUN_4186e0b6(local_3c);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_3c,1,4);
    }
  }
  return uVar2;
}
