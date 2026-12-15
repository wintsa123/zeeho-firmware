// 功能：恢复 A2DP 音频：校验挂起标志与编解码状态/远端地址后，将解码状态置10并恢复输出。
// 名称：a2dp_sink_audio_resume
// 地址：0x45ea8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 a2dp_sink_audio_resume(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 uVar4;

  if (DAT_0012650c != '\0') {
    param_1 = 0;
    DAT_0012650c = '\0';
    if (DAT_00126500 - 3U < 2) {
      bw_debug(0,"a2dp_sink_audio_resume");
      iVar2 = DAT_00162ca8;
      if ((((DAT_00162ca4 != 2) || (DAT_00162cb0 != 2)) ||
          (uVar4 = extraout_r3, iVar3 = memcmp(&DAT_00162cb4,&DAT_00126504,6), iVar3 != 0)) ||
         (iVar2 != 8)) {
        return 0;
      }
      DAT_00162ca8 = 10;
      uVar1 = DAT_00162cc5;
      if (DAT_00162c98 != 1) {
        uVar1 = DAT_00162cc6;
      }
      FUN_000662b8(7,uVar1,10,DAT_00162c98,uVar4,unaff_r4);
      return 1;
    }
  }
  return param_1;
}
