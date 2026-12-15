// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a994、QPixmapCache::Key::Key，读写参数对象字段，返回处理结果。
// 名称：FUN_4197067e
// 地址：0x4197067e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4197067e(int param_1,int param_2)

{
  undefined4 uVar1;

  FUN_4188a994();
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  QPixmapCache::Key::Key((Key *)(param_1 + 0x34),(Key *)(param_2 + 0x34));
  return param_1;
}
