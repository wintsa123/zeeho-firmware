// 功能：实现 currentFileInfo：处理相关业务逻辑；调用 QAbstractFileEngineIterator::currentFileInfo、currentFilePath、QFileInfo::filePath、FUN_414d7bdc、QFileInfo::setFile，根据条件分支处理，返回处理结果。
// 名称：currentFileInfo
// 地址：0x4154e760
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::currentFileInfo() const */

void QAbstractFileEngineIterator::currentFileInfo(void)

{
  QFileInfo *in_r0;
  int iVar1;
  int in_r1;
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  currentFilePath();
  QFileInfo::filePath();
  iVar1 = ::operator==(aQStack_1c,aQStack_20);
  FUN_414d7bdc(aQStack_1c);
  if (iVar1 == 0) {
    QFileInfo::setFile((QFileInfo *)(*(int *)(in_r1 + 4) + 0xc),aQStack_20);
  }
  QFileInfo::QFileInfo(in_r0,(QFileInfo *)(*(int *)(in_r1 + 4) + 0xc));
  FUN_414d7bdc(aQStack_20);
  return;
}
