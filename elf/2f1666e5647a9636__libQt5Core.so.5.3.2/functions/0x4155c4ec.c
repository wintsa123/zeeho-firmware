// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QProcess::start、FUN_414e5ca0、FUN_414dac86、FUN_4155c45e、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x4155c4ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::start(QString const&, QStringList const&, QFlags<QIODevice::OpenModeFlag>) */

void __thiscall QProcess::start(QProcess *this,QString *param_1,int *param_2,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x90) == 0) {
    QString::operator=((QString *)(iVar2 + 0x138),param_1);
    if (*(int *)(iVar2 + 0x13c) != *param_2) {
      FUN_414e5ca0(&local_24,param_2);
      uVar1 = *(undefined4 *)(iVar2 + 0x13c);
      *(undefined4 *)(iVar2 + 0x13c) = local_24;
      local_24 = uVar1;
      FUN_414dac86(&local_24);
    }
    FUN_4155c45e(iVar2,param_4);
  }
  else {
    local_24 = 1;
    uStack_20 = 0x7f3;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess.cpp";
    local_18 = "void QProcess::start(const QString&, const QStringList&, QIODevice::OpenMode)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QProcess::start: Process is already running");
  }
  return;
}
