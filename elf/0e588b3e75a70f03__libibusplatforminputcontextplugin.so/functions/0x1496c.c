// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000147b4、FUN_00014954、QEvent::~QEvent，操作全局量 PTR_FUN_0001496c_1_00028cf8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001496c
// 地址：0x1496c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QEvent * FUN_0001496c(QEvent *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001496c_1_00028cf8;
  FUN_000147b4(param_1 + 0x14);
  FUN_00014954(param_1 + 0x10);
  FUN_000147b4(param_1 + 0xc);
  QEvent::~QEvent(param_1);
  return param_1;
}
