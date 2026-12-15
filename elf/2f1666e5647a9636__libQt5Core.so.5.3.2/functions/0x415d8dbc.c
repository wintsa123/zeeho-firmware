// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextEncoder::~QTextEncoder、operator_delete、FUN_414d7bbc、FUN_415d7b46，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d8dbc
// 地址：0x415d8dbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d8dbc(void *param_1)

{
  QTextEncoder *this;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (((int)((uint)*(byte *)((int)param_1 + 0x34) << 0x1f) < 0) &&
     (*(int **)((int)param_1 + 0x2c) != (int *)0x0)) {
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x10))();
  }
  this = *(QTextEncoder **)((int)param_1 + 0x5c);
  if (this != (QTextEncoder *)0x0) {
    QTextEncoder::~QTextEncoder(this);
    operator_delete(this);
  }
  FUN_414d7bbc((int)param_1 + 0x38);
  FUN_415d7b46(param_1);
  operator_delete(param_1);
  return;
}
