// 功能：ECSink：注册 SimilarSoundingWords。
// 名称：registerSimilarSoundingWords
// 地址：0x5dbb4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::registerSimilarSoundingWords(char const*, unsigned int) */

undefined4 __thiscall ECSink::registerSimilarSoundingWords(ECSink *this,char *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::registerSimilarSoundingWords(*(ECIntegration **)this,param_1,param_2);
  return uVar1;
}
