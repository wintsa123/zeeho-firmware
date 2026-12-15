// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419866dc、FUN_41986656、FUN_41982370，操作全局量 PTR_FUN_419866f8_1_41a281dc，读写参数对象字段，返回处理结果。
// 名称：FUN_419866f8
// 地址：0x419866f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419866f8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_419866f8_1_41a281dc;
  FUN_419866dc(param_1 + 0x11);
  FUN_41986656(param_1 + 0x10);
  FUN_41982370(param_1);
  return param_1;
}
