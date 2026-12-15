// 功能：QDomImplementation：检查是否具有 Feature。
// 名称：hasFeature
// 地址：0x1c464
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::hasFeature(QString const&, QString const&) const */

int __thiscall
QDomImplementation::hasFeature(QDomImplementation *this,QString *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  QDomImplementation *local_18;
  QString *pQStack_14;

  local_18 = this;
  pQStack_14 = param_1;
  FUN_00021b1a(&local_18,&DAT_0002b099);
  iVar1 = QString::operator==(param_1,local_18,pQStack_14);
  if ((iVar1 != 0) && (*(int *)(*(int *)param_2 + 4) != 0)) {
    FUN_00021b1a(&local_18,&DAT_0002b09d);
    iVar2 = QString::operator==(param_2,local_18,pQStack_14);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
