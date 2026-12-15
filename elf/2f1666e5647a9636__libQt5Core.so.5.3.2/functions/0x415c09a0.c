// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::~QTextCodec，操作全局量 PTR_FUN_415c09ca_1_4178634c，返回处理结果。
// 名称：FUN_415c09a0
// 地址：0x415c09a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415c09a0(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_415c09ca_1_4178634c;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
