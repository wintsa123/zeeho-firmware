// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::~QTextCodec，操作全局量 PTR_LAB_415c09d6_1_41786328，返回处理结果。
// 名称：FUN_415c0974
// 地址：0x415c0974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415c0974(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415c09d6_1_41786328;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
