// 功能：实现 DI_ReSetCPSInfo：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DI_ReSetCPSInfo、__android_log_print、DI_IF_ReSetCPSInfo，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DI_ReSetCPSInfo
// 地址：0x37840
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_ReSetCPSInfo() */

undefined4 spdiscplayer::DiscPlayer::DI_ReSetCPSInfo(void)

{
  undefined4 uVar1;
  int in_r0;

  if (*(int *)(in_r0 + 0x2c) == 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle",
                        "DI_ReSetCPSInfo",0x261);
    return 0xffffffc4;
  }
  uVar1 = DI_IF_ReSetCPSInfo();
  return uVar1;
}
