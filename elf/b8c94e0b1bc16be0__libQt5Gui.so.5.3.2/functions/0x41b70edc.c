// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngine::~QPaintEngine，操作全局量 DAT_41bf285c，返回处理结果。
// 名称：FUN_41b70edc
// 地址：0x41b70edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngine * FUN_41b70edc(QPaintEngine *param_1)

{
  *(undefined **)param_1 = &DAT_41bf285c;
  QPaintEngine::~QPaintEngine(param_1);
  return param_1;
}
