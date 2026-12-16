// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::unlinkToDeath 的调用。
// 名称：unlinkToDeath
// 地址：0x1238c
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::unlinkToDeath(wp *param_1,void *param_2,uint param_3,wp *param_4)

{
  unlinkToDeath(param_1,param_2,param_3,param_4);
  return;
}
