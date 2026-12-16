// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::~QTextCodec，操作全局量 PTR_LAB_415c1112_1_41786370，返回处理结果。
// 名称：FUN_415c10b0
// 地址：0x415c10b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415c10b0(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415c1112_1_41786370;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
