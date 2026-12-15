// 功能：构造 QPlatformDropQtResponse 对象。
// 名称：QPlatformDropQtResponse
// 地址：0x41adafd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDropQtResponse::QPlatformDropQtResponse(bool, Qt::DropAction) */

void __thiscall
QPlatformDropQtResponse::QPlatformDropQtResponse
          (QPlatformDropQtResponse *this,QPlatformDropQtResponse param_1,undefined4 param_3)

{
  *this = param_1;
  *(undefined4 *)(this + 4) = param_3;
  return;
}
