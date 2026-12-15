// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::linkToDeath 的调用。
// 名称：linkToDeath
// 地址：0x12440
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::linkToDeath(sp *param_1,void *param_2,uint param_3)

{
  linkToDeath(param_1,param_2,param_3);
  return;
}
