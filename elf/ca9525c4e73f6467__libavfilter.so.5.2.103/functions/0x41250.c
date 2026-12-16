// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、av_get_pix_fmt_name、av_bprintf、av_get_channel_layout_string、av_get_sample_fmt_name，使用字符串 "[%dx%d %d:%d %s]"，并访问全局量 DAT_00083264，根据条件分支处理。
// 名称：FUN_00041250
// 地址：0x41250
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00041250(int param_1)

{
  undefined *puVar1;
  undefined1 auStack_458 [64];
  undefined1 auStack_418 [4];
  undefined4 local_414;

  memset(auStack_418,0,0x400);
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar1 = (undefined *)av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x34));
    if (puVar1 == (undefined *)0x0) {
      puVar1 = &DAT_00083264;
    }
    av_bprintf(auStack_418,"[%dx%d %d:%d %s]",*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x20),puVar1);
    return local_414;
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    av_bprintf(auStack_418,&DAT_00083264);
    return local_414;
  }
  av_get_channel_layout_string
            (auStack_458,0x40,*(undefined4 *)(param_1 + 0x94),1,*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c));
  puVar1 = (undefined *)av_get_sample_fmt_name(*(undefined4 *)(param_1 + 0x34));
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_00083264;
  }
  av_bprintf(auStack_418,"[%dHz %s:%s]",*(undefined4 *)(param_1 + 0x30),puVar1,auStack_458);
  return local_414;
}
