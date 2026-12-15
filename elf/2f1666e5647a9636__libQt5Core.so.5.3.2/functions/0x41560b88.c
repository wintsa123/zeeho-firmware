// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractFileEngine::~QAbstractFileEngine，操作全局量 PTR_FUN_41560b88_1_417872e4，返回处理结果。
// 名称：FUN_41560b88
// 地址：0x41560b88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_41560b88(QAbstractFileEngine *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41560b88_1_417872e4;
  QAbstractFileEngine::~QAbstractFileEngine(param_1);
  return param_1;
}
