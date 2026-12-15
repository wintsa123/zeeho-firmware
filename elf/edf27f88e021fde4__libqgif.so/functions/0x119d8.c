// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::QImage，读写参数对象字段，返回处理结果。
// 名称：FUN_000119d8
// 地址：0x119d8
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

undefined2 * FUN_000119d8(undefined2 *param_1)

{
  QImage::QImage((QImage *)(param_1 + 6));
  *(undefined1 *)(param_1 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  return param_1;
}
