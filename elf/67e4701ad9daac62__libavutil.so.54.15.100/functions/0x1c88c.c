// 功能：实现 av_get_channel_description：查询、读取或获取所需数据；调用 av_get_channel_layout_nb_channels，使用字符串 "front left"，并访问全局量 DAT_00057814，根据条件分支处理。
// 名称：av_get_channel_description
// 地址：0x1c88c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_get_channel_description(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = av_get_channel_layout_nb_channels();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((param_1 & 1) != 0) {
      return "front left";
    }
    do {
      if (((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
           param_2 >> (uVar2 - 0x20 & 0xff)) & 1) != 0) {
        return *(char **)(&DAT_00057814 + uVar2 * 8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x24);
  }
  return (char *)0x0;
}
