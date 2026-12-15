// 功能：实现 installRootObjectHandler：处理相关业务逻辑；调用 QAccessible::installRootObjectHandler，返回处理结果。
// 名称：installRootObjectHandler
// 地址：0x41ad5bc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::installRootObjectHandler(void (*)(QObject*)) */

undefined4 QAccessible::installRootObjectHandler(_func_void_QObject_ptr *param_1)

{
  undefined4 uVar1;

  uVar1 = rootObjectHandler;
  rootObjectHandler = param_1;
  return uVar1;
}
