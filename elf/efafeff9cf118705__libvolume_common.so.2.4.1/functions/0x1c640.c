// 功能：BnVolumeManager：读取 音量。
// 名称：getVolume
// 地址：0x1c640
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::getVolume(unsigned int) */

uint volume::BnVolumeManager::getVolume(uint param_1)

{
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 0x54);
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 0x10))
            (param_1,*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return param_1;
}
