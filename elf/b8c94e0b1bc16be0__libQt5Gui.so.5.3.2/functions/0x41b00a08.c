// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b02424、QIconEngine::~QIconEngine，操作全局量 PTR_FUN_41b00a08_1_41bf1a58，读写参数对象字段，返回处理结果。
// 名称：FUN_41b00a08
// 地址：0x41b00a08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QIconEngine * FUN_41b00a08(QIconEngine *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b00a08_1_41bf1a58;
  FUN_41b02424(param_1 + 4);
  QIconEngine::~QIconEngine(param_1);
  return param_1;
}
