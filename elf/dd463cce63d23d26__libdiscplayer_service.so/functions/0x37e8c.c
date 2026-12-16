// 功能：实现 DataDiscUmount：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DataDiscUmount、system，使用字符串 "killall udf-fuse"，返回处理结果。
// 名称：DataDiscUmount
// 地址：0x37e8c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DataDiscUmount() */

undefined4 spdiscplayer::DiscPlayer::DataDiscUmount(void)

{
  system("killall udf-fuse");
  system("killall iso-fuse");
  system("rm -rf /media/cdrom");
  return 0;
}
