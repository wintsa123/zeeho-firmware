// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00032538、FUN_0006b8a4、FUN_00069d6e、FUN_0005cec4，操作全局量 LAB_00069f30_1、LAB_0006a31e_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006c7d8
// 地址：0x6c7d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006c7d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  free((void *)param_1[0x261]);
  param_1[0x261] = 0;
  free((void *)param_1[0x262]);
  param_1[0x262] = 0;
  free((void *)param_1[0x263]);
  param_1[0x263] = 0;
  *(byte *)(param_1 + 0x264) = *(byte *)(param_1 + 0x264) & 0xfe;
  if (param_1[0x243] != 0) {
    FUN_00032538(0x6b205,param_1,0,param_1[0x243],param_4);
    FUN_00032538(&LAB_00069f30_1,param_1,0);
    FUN_00032538(&LAB_0006a31e_1,param_1,0);
    FUN_00032538(0x69eb5,param_1,0);
    FUN_00032538(0x6b1db,param_1,0);
    FUN_00032538(&LAB_00069fac_1,param_1,0);
    FUN_00032538(&LAB_00069f70_1,param_1,0);
    FUN_0006b8a4(param_1);
    if (*(int *)*param_1 != 0) {
      FUN_00069d6e(*(undefined4 *)(*(int *)*param_1 + 0x44),param_1);
    }
    FUN_0005cec4(param_1[0x244]);
    param_1[0x244] = 0;
    FUN_0006b700(param_1,&DAT_000a98ac);
    param_1[0x24a] = 0;
    free((void *)param_1[0x24f]);
    param_1[0x24f] = 0;
  }
  return;
}
