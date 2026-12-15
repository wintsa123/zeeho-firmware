// 功能：通过过程链接表转发对 AudioControl::setOutputSource 的调用。
// 名称：setOutputSource
// 地址：0x2ef88
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioControl::setOutputSource(char *param_1,char *param_2)

{
  setOutputSource(param_1,param_2);
  return;
}
