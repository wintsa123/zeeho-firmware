// 功能：实现 impl_codec_decode：中止执行流程或报告断言失败；调用 printf、abort，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，并访问全局量 DAT_0002c318，根据条件分支处理。
// 名称：impl_codec_decode
// 地址：0x160a8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void impl_codec_decode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0002c318 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_track_impl.cpp","impl_codec_decode",0xd0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_0002c318 + 8))(DAT_0002c318,param_1,param_2,param_3,param_4);
  return;
}
