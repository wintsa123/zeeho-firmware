// 功能：QList<QPixmap> 数据释放：按 begin=*(Data+8)、end=*(Data+0xc) 调 FUN_41fe95e0 释放元素，再 QListData::dispose 释放 QListData。
// 名称：FUN_41fe95fc
// 地址：0x41fe95fc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fe95fc(Data *param_1)

{
  FUN_41fe95e0(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
