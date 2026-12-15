// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021dbe、QXmlDefaultHandler::~QXmlDefaultHandler，操作全局量 PTR_FUN_0001e188_1_0003ca8c、PTR_LAB_0001e1ee_1_0003cb0c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e188
// 地址：0x1e188
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QXmlDefaultHandler * FUN_0001e188(QXmlDefaultHandler *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001e188_1_0003ca8c;
  *(undefined ***)(param_1 + 4) = &PTR_LAB_0001e1ee_1_0003cb0c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e1e8_1_0003cb2c;
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_0001e1e2_1_0003cb48;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001e1dc_1_0003cb60;
  *(undefined ***)(param_1 + 0x14) = &PTR_LAB_0001e1f4_1_0003cb90;
  FUN_00021dbe();
  FUN_00021dbe(param_1 + 0x1c);
  QXmlDefaultHandler::~QXmlDefaultHandler(param_1);
  return param_1;
}
