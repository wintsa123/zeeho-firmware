// 功能：通过过程链接表转发对 playback::SPMetaData::create 的调用。
// 名称：create
// 地址：0x190f8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void playback::SPMetaData::create(char *param_1,char *param_2)

{
  create(param_1,param_2);
  return;
}
