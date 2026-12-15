// 功能：SPVolumeManagerImpl：设置 ConfigFile。
// 名称：setConfigFile
// 地址：0x1305e
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::setConfigFile(char const*) */

void sp_volume::SPVolumeManagerImpl::setConfigFile(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00013064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return;
}
