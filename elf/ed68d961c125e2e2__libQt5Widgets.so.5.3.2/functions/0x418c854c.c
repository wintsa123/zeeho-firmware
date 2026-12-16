// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::~QTextFormat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418c854c
// 地址：0x418c854c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c854c(int param_1)

{
  do {
    QTextFormat::~QTextFormat((QTextFormat *)(param_1 + 0x18));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_418c854c();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
