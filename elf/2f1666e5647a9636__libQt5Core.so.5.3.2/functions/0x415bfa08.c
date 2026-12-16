// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::~QTextCodec，操作全局量 PTR_FUN_415bfee8_1_417862c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415bfa08
// 地址：0x415bfa08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bfa08(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_415bfee8_1_417862c8;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
