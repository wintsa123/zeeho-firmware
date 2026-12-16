// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QTextStream::reset，返回处理结果。
// 名称：reset
// 地址：0x4155d5e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* reset(QTextStream&) */

QTextStream * reset(QTextStream *param_1)

{
  QTextStream::reset(param_1);
  return param_1;
}
