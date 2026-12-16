// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::isDir、QFileInfo::isFile、QFileInfo::exists、QFileInfo::isSymLink，根据条件分支处理，返回处理结果。
// 名称：FUN_4191fc94
// 地址：0x4191fc94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191fc94(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QFileInfo::isDir();
  if (iVar1 == 0) {
    iVar1 = QFileInfo::isFile();
    if (iVar1 == 0) {
      iVar1 = QFileInfo::exists();
      if (iVar1 == 0) {
        QFileInfo::isSymLink();
      }
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
