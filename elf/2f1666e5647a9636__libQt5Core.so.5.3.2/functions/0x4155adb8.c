// 功能：实现 nullDevice：处理相关业务逻辑；调用 QProcess::nullDevice，操作全局量 DAT_4167dc7c，返回处理结果。
// 名称：nullDevice
// 地址：0x4155adb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::nullDevice() */

void __thiscall QProcess::nullDevice(QProcess *this)

{
  *(undefined **)this = &DAT_4167dc7c;
  return;
}
