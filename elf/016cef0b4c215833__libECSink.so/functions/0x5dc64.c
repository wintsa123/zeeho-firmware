// 功能：调用 ECIntegration::playCarTTS 并返回其结果。
// 名称：playCarTTS
// 地址：0x5dc64
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::playCarTTS(char const*, unsigned int) */

undefined4 __thiscall ECSink::playCarTTS(ECSink *this,char *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::playCarTTS(*(ECIntegration **)this,param_1,param_2);
  return uVar1;
}
