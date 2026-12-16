// 功能：实现 frameCount：检查条件或比较数据并返回判断结果；调用 QMovie::frameCount、QImageReader::imageCount，根据条件分支处理，返回处理结果。
// 名称：frameCount
// 地址：0x41afdfe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::frameCount() const */

int __thiscall QMovie::frameCount(QMovie *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QImageReader::imageCount(*(QImageReader **)(iVar2 + 0x40));
  if ((iVar1 == 0) && (*(char *)(iVar2 + 0x94) != '\0')) {
    iVar1 = *(int *)(iVar2 + 0x7c) + 1;
  }
  return iVar1;
}
