// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_debug_log、FUN_0000bc60、g_main_loop_run，使用字符串 "gst-play.c"，并访问全局量 DAT_000193f0，根据条件分支处理。
// 名称：FUN_0000be50
// 地址：0xbe50
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000be50(int *param_1)

{
  int iVar1;
  uint local_c;

  for (local_c = 0; local_c < (uint)param_1[1]; local_c = local_c + 1) {
    if (3 < _gst_debug_min) {
      gst_debug_log(DAT_000193f0,4,"gst-play.c","do_play",0x275,0,"%4u : %s",local_c,
                    *(undefined4 *)(*param_1 + local_c * 4));
    }
  }
  iVar1 = FUN_0000bc60(param_1);
  if (iVar1 != 0) {
    g_main_loop_run(param_1[4]);
  }
  return;
}
