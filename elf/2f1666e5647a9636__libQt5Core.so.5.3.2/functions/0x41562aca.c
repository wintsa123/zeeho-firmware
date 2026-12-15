// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415613d0、FUN_414dac86、FUN_415629b8、FUN_414d7bdc、QLocale::~QLocale，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41562aca
// 地址：0x41562aca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41562aca(QLocale *param_1)

{
  if (param_1 == (QLocale *)0x0) {
    return;
  }
  FUN_415613d0();
  FUN_414dac86(param_1 + 0x24);
  FUN_415629b8(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  FUN_414d7bdc(param_1 + 4);
  QLocale::~QLocale(param_1);
  operator_delete(param_1);
  return;
}
