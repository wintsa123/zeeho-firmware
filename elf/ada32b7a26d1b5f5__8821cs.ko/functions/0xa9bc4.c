// 功能：实现 halbtcoutsrc_is_autoload_fail：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x4558、0x370，返回处理结果。
// 名称：halbtcoutsrc_is_autoload_fail
// 地址：0xa9bc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 halbtcoutsrc_is_autoload_fail(int param_1)

{
  return *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x4558) + 0x370);
}
