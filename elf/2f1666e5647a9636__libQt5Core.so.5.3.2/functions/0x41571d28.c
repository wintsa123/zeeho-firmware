// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::~QFileInfo、FUN_41571f58、QAbstractFileEngineIterator::~QAbstractFileEngineIterator，操作全局量 PTR_FUN_41571d28_1_417874e4，读写参数对象字段，返回处理结果。
// 名称：FUN_41571d28
// 地址：0x41571d28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngineIterator * FUN_41571d28(QAbstractFileEngineIterator *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41571d28_1_417874e4;
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 0x10));
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 0xc));
  FUN_41571f58(*(undefined4 *)(param_1 + 8));
  QAbstractFileEngineIterator::~QAbstractFileEngineIterator(param_1);
  return param_1;
}
