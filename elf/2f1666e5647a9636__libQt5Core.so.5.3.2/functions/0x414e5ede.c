// 功能：实现 applicationDescription：处理相关业务逻辑；调用 QCommandLineParser::applicationDescription、FUN_414d5462，返回处理结果。
// 名称：applicationDescription
// 地址：0x414e5ede
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::applicationDescription() const */

void QCommandLineParser::applicationDescription(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0x1c);
  FUN_414d5462();
  return;
}
