// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b214，读写参数对象字段。
// 名称：FUN_0001b222
// 地址：0x1b222
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b222(int param_1,QRect *param_2)

{
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;

  QRect::operator&((QRect *)&local_30,param_2);
  local_20 = local_30 - *(int *)(param_1 + 0x34);
  local_18 = local_28 - *(int *)(param_1 + 0x34);
  iStack_1c = local_2c - *(int *)(param_1 + 0x38);
  iStack_14 = local_24 - *(int *)(param_1 + 0x38);
  QRegion::operator+=((QRegion *)(param_1 + 0x14),(QRect *)&local_20);
  FUN_0001b214(param_1);
  return;
}
