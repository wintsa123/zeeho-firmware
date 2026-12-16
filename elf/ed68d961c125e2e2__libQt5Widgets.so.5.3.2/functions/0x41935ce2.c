// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935cbc、QArrayData::deallocate，读写参数对象字段。
// 名称：FUN_41935ce2
// 地址：0x41935ce2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935ce2(QArrayData *param_1)

{
  FUN_41935cbc(param_1 + *(int *)(param_1 + 0xc),
               param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4);
  QArrayData::deallocate(param_1,4,4);
  return;
}
