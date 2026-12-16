// 功能：实现 DI_Close：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::DI_Close、__android_log_print、DI_IF_Close，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DI_Close
// 地址：0x377c0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Close() */

undefined4 spdiscplayer::DiscPlayer::DI_Close(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int *)(in_r0 + 0x2c) == 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle","DI_Close",
                        0x242);
    uVar1 = 0xffffffc4;
  }
  else {
    uVar1 = DI_IF_Close();
    *(undefined4 *)(in_r0 + 0x2c) = 0;
  }
  return uVar1;
}
