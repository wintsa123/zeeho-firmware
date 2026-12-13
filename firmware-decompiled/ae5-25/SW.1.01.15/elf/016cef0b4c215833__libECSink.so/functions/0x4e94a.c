// 功能：ECIntegration：注册 SimilarSoundingWords。
// 名称：registerSimilarSoundingWords
// 地址：0x4e94a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::registerSimilarSoundingWords(char const*, unsigned int) */

undefined4 __thiscall
ECIntegration::registerSimilarSoundingWords(ECIntegration *this,char *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0x14c))
                    (*(undefined4 *)(this + 0x1f0),param_1,param_2);
  return uVar1;
}
