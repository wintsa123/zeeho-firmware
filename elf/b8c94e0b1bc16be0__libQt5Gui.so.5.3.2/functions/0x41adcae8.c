// 功能：实现 normalGeometry：处理相关业务逻辑；调用 QPlatformWindow::normalGeometry，读写参数对象字段，返回处理结果。
// 名称：normalGeometry
// 地址：0x41adcae8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::normalGeometry() const */

void __thiscall QPlatformWindow::normalGeometry(QPlatformWindow *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return;
}
