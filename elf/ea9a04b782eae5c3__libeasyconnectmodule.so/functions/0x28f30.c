// 功能：ECIntegration：设置 AudioCacheTime。
// 名称：setAudioCacheTime
// 地址：0x28f30
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::setAudioCacheTime(unsigned int) */

void easyconnect_service::ECIntegration::setAudioCacheTime(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00028f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x18))();
  return;
}
