// 功能：调用 operator_new 分配对象存储空间。
// 名称：GetInstance
// 地址：0x41fe75a4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::GetInstance() */

SpIconButton * SpIconButton::GetInstance(void)

{
  SpIconButton *this;

  this = operator_new(0xc0);
  SpIconButton(this,(QWidget *)0x0);
  return this;
}
