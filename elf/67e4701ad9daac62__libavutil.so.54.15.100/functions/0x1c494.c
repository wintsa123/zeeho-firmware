// 功能：实现 av_bprint_channel_layout：处理相关业务逻辑；调用 av_get_channel_layout_nb_channels、av_bprintf，使用字符串 "%d channels"，并访问全局量 DAT_00057660，根据条件分支处理。
// 名称：av_bprint_channel_layout
// 地址：0x1c494
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_channel_layout(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_2 < 1) {
    param_2 = av_get_channel_layout_nb_channels(param_3,param_4);
  }
  iVar2 = 1;
  iVar4 = 0;
  puVar1 = &DAT_00057660;
  while ((param_2 != iVar2 || (puVar1[3] != param_4 || puVar1[2] != param_3))) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x1b) {
      av_bprintf(param_1,"%d channels");
      if (param_3 == 0 && param_4 == 0) {
        return;
      }
      iVar2 = 0;
      av_bprintf(param_1,&DAT_00041ea0);
      uVar3 = 0;
      do {
        if (((param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff) |
             param_4 >> (uVar3 - 0x20 & 0xff)) & 1) != 0) {
          if (((int)uVar3 < 0x24) && (iVar4 = (&DAT_00057810)[uVar3 * 2], iVar4 != 0)) {
            if (iVar2 != 0) {
              av_bprintf(param_1,&DAT_00041ea4);
            }
            av_bprintf(param_1,&DAT_0003fe64,iVar4);
          }
          iVar2 = iVar2 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x40);
      av_bprintf(param_1,")");
      return;
    }
    iVar2 = puVar1[5];
    puVar1 = puVar1 + 4;
  }
  av_bprintf(param_1,&DAT_0003fe64,(&DAT_00057660)[iVar4 * 4]);
  return;
}
