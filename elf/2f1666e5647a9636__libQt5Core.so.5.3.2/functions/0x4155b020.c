// 功能：QProcess：设置 Arguments。
// 名称：setArguments
// 地址：0x4155b020
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setArguments(QStringList const&) */

void __thiscall QProcess::setArguments(QProcess *this,QStringList *param_1)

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
    if (*(int *)(iVar2 + 0x13c) != *(int *)param_1) {
      FUN_414e5ca0(&local_24);
      uVar1 = *(undefined4 *)(iVar2 + 0x13c);
      *(undefined4 *)(iVar2 + 0x13c) = local_24;
      local_24 = uVar1;
      FUN_414dac86(&local_24);
    }
  }
  else {
    local_24 = 1;
    uStack_20 = 0x8d9;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess.cpp";
    local_18 = "void QProcess::setArguments(const QStringList&)";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QProcess::setProgram: Process is already running");
  }
  return;
}
