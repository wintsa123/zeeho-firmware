// 功能：通过过程链接表转发对 QScopedPointerDeleter::cleanup 的调用。
// 名称：cleanup
// 地址：0x2ede0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QScopedPointerDeleter<WifiControlPrivate>::cleanup(WifiControlPrivate *param_1)

{
  cleanup(param_1);
  return;
}
