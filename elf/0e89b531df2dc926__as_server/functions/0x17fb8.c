// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003a7c0、FUN_00017d4c，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00017fb8
// 地址：0x17fb8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "setVolumeGainByCallee",0x438,"malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar1 = param_3;
    puVar1[3] = param_1;
    puVar1[4] = param_4;
    puVar1[2] = 2;
    FUN_00017d4c(param_2);
    uVar2 = 0;
  }
  return uVar2;
}
