// 功能：实现 fromUnicode：处理相关业务逻辑；调用 QTextCodec::fromUnicode，返回处理结果。
// 名称：fromUnicode
// 地址：0x415bba36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::fromUnicode(QString const&) const */

QString * QTextCodec::fromUnicode(QString *param_1)

{
  int *in_r1;
  int *in_r2;
  int iVar1;

  iVar1 = *in_r2;
  (**(code **)(*in_r1 + 0x10))
            (param_1,in_r1,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0);
  return param_1;
}
