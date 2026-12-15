// 功能：通过过程链接表转发对 QInputMethod::cursorRectangle 的调用。
// 名称：cursorRectangle
// 地址：0x137bc
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QInputMethod::cursorRectangle(void)

{
  cursorRectangle();
  return;
}
