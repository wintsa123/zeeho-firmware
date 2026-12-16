// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMetaType::dtor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415a4534
// 地址：0x415a4534
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a4534(int param_1)

{
  if (*(int *)(param_1 + 0x24) << 0x18 < 0) {
    QMetaType::dtor();
  }
  return param_1;
}
