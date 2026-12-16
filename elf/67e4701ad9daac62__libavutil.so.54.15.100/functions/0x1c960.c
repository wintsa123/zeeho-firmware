// 功能：实现 av_get_standard_channel_layout：查询、读取或获取所需数据；操作全局量 DAT_0005766c、DAT_00057668，根据条件分支处理，读写参数对象字段，使用常量 0xdfb9b0bb。
// 名称：av_get_standard_channel_layout
// 地址：0x1c960
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_standard_channel_layout(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (0x1a < param_1) {
    return 0xdfb9b0bb;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = (&DAT_0005766c)[param_1 * 4];
    *param_2 = (&DAT_00057668)[param_1 * 4];
    param_2[1] = uVar1;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = (&DAT_00057660)[param_1 * 4];
  return 0;
}
