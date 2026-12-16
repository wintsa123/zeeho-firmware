// 功能：QArrayData 释放：先按 8 字节步长析构 QVector 元素，再按 4 字节对齐释放数据块。
// 名称：FUN_41f9df7c
// 地址：0x41f9df7c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9df7c(QArrayData *param_1)

{
  FUN_41f9df62(param_1 + *(int *)(param_1 + 0xc),
               param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
  QArrayData::deallocate(param_1,8,4);
  return;
}
