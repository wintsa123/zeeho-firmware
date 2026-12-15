// 功能：实现 resize：处理相关业务逻辑；调用 QFile::resize、QFileDevice::resize，返回处理结果。
// 名称：resize
// 地址：0x415555d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::resize(long long) */

void __thiscall QFile::resize(QFile *this,longlong param_1)

{
  undefined4 in_r1;

  QFileDevice::resize(CONCAT44(in_r1,this));
  return;
}
