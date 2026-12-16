// 功能：实现 av_get_channel_name：查询、读取或获取所需数据；调用 av_get_channel_layout_nb_channels，操作全局量 DAT_00057810，根据条件分支处理，包含循环遍历。
// 名称：av_get_channel_name
// 地址：0x1c834
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_channel_name(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = av_get_channel_layout_nb_channels();
  if (iVar1 == 1) {
    uVar2 = 0;
    do {
      if (((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
           param_2 >> (uVar2 - 0x20 & 0xff)) & 1) != 0) {
        if ((int)uVar2 < 0x24) {
          return (&DAT_00057810)[uVar2 * 2];
        }
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
  }
  return 0;
}
