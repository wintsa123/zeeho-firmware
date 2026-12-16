// 功能：实现 rtw_is_mp_tssitrk_on：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x3f86，返回处理结果。
// 名称：rtw_is_mp_tssitrk_on
// 地址：0x11a388
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_is_mp_tssitrk_on(int param_1)

{
  return *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xf8) + 0x3f86);
}
