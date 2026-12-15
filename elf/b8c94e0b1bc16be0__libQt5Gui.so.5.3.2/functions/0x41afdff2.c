// 功能：实现 loopCount：检查条件或比较数据并返回判断结果；调用 QMovie::loopCount、QImageReader::loopCount，返回处理结果。
// 名称：loopCount
// 地址：0x41afdff2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::loopCount() const */

void QMovie::loopCount(void)

{
  int in_r0;

  QImageReader::loopCount(*(QImageReader **)(*(int *)(in_r0 + 4) + 0x40));
  return;
}
