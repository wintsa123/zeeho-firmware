// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractFileEngine::QAbstractFileEngine，操作全局量 PTR_FUN_41571850_1_41787440，返回处理结果。
// 名称：FUN_415712c4
// 地址：0x415712c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_415712c4(QAbstractFileEngine *param_1,QAbstractFileEnginePrivate *param_2)

{
  QAbstractFileEngine::QAbstractFileEngine(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_41571850_1_41787440;
  return param_1;
}
