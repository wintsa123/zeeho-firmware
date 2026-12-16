// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f60、FUN_0003a7c0、read，使用字符串 "setting.volumeStrategy"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000240a4
// 地址：0x240a4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000240a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00024f60(*param_1,"setting.volumeStrategy",param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp","getVolumeStrategy",
                 0x45,"read(key:%s) failed\n","setting.volumeStrategy");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
