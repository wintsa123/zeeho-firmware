// 功能：实现 unsetDevice：处理相关业务逻辑；调用 QDataStream::unsetDevice，操作全局量 LAB_414d2cd8，返回处理结果。
// 名称：unsetDevice
// 地址：0x4154f632
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::unsetDevice() */

void __thiscall QDataStream::unsetDevice(QDataStream *this)

{
  (*(code *)&LAB_414d2cd8)(this,0);
  return;
}
