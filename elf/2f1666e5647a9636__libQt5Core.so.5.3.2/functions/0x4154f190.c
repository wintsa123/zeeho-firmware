// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::bytesWritten、QIODevice::readyRead，读写参数对象字段。
// 名称：FUN_4154f190
// 地址：0x4154f190
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154f190(int param_1,undefined4 param_2)

{
  QIODevice *this;

  this = *(QIODevice **)(param_1 + 4);
  QIODevice::bytesWritten(CONCAT44(param_2,this));
  *(undefined8 *)(param_1 + 0x88) = 0;
  QIODevice::readyRead(this);
  *(undefined1 *)(param_1 + 0x94) = 0;
  return;
}
