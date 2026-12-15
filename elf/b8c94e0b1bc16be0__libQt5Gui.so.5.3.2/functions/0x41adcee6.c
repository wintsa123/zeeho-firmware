// 功能：实现 formatWindowTitle：转换、编码或序列化数据；调用 QPlatformWindow::formatWindowTitle、FUN_41ad6a76、QCoreApplication::applicationName、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：formatWindowTitle
// 地址：0x41adcee6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::formatWindowTitle(QString const&, QString const&) */

QString * QPlatformWindow::formatWindowTitle(QString *param_1,QString *param_2)

{
  QArrayData *pQVar1;
  int iVar2;

  *(undefined4 *)param_1 = *(undefined4 *)param_2;
  FUN_41ad6a76();
  if (QGuiApplicationPrivate::displayName == 0) {
    if (*(int *)(*(int *)param_1 + 4) == 0) {
      QCoreApplication::applicationName();
      pQVar1 = *(QArrayData **)param_1;
      *(QString **)param_1 = param_2;
      iVar2 = FUN_41ad6ab4();
      if (iVar2 == 0) {
        QArrayData::deallocate(pQVar1,2,4);
      }
    }
  }
  else {
    if (*(int *)(*(int *)param_1 + 4) != 0) {
      QString::append(param_1);
    }
    QString::append(param_1);
  }
  return param_1;
}
