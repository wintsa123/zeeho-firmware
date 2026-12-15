// 功能：内部函数：作为内部辅助例程执行数据处理；调用 spdiscplayer::DiscPlayer::DICbkHander、spdiscplayer::DiscPlayer::findCallbackObjId、__android_log_print，使用字符串 "DiscPlayerServer"，并访问全局量 DAT_0005251c，根据条件分支处理。
// 名称：FUN_0003850c
// 地址：0x3850c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003850c(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_0005251c == (int *)0x0) {
    uVar1 = 0x15;
  }
  else {
    if (DAT_00052518 != (uint *)0x0) {
      spdiscplayer::DiscPlayer::DICbkHander(DAT_00052518);
      uVar1 = spdiscplayer::DiscPlayer::findCallbackObjId(DAT_00052518,0);
      uVar1 = (**(code **)(*DAT_0005251c + 0x10))(DAT_0005251c,uVar1,param_1);
      return uVar1;
    }
    uVar1 = 0x1a;
  }
  __android_log_print(6,"DiscPlayerServer",
                      "[%s:%d] FATAL! DiscPlayer instance is not assigned properly!\n",
                      "fpDICallbackFunc",uVar1);
  return 0xffffffc4;
}
