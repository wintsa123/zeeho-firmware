// 功能：实现 physicalSize：检查条件或比较数据并返回判断结果；调用 QPlatformScreen::physicalSize、VectorSignedToFloat，返回处理结果。
// 名称：physicalSize
// 地址：0x41adb23a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::physicalSize() const */

undefined8 __thiscall QPlatformScreen::physicalSize(QPlatformScreen *this)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  (**(code **)(*(int *)this + 0xc))(&local_18,this);
  fVar1 = (float)VectorSignedToFloat((local_c - local_14) + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat((local_10 - local_18) + 1,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44((fVar1 / 100.0) * 25.4,(fVar2 / 100.0) * 25.4);
}
