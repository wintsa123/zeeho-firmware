// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、memcpy、FUN_0008f888，操作全局量 DAT_000c3290、DAT_000c32ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f918
// 地址：0x8f918
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f918(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == (undefined4 *)0x0) {
    return 0x20;
  }
  FUN_000a8b30(param_1,0x374,param_3,param_4,param_4);
  puVar2 = param_1 + 0x57;
  do {
    puVar4 = puVar2 + 1;
    *puVar4 = 0;
    puVar2[0x6d] = 0;
    puVar2 = puVar4;
  } while (puVar4 != param_1 + 0x6b);
  puVar4 = param_1 + 8;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  puVar2 = param_1 + 0x70;
  do {
    puVar1 = puVar4 + 0x14;
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar4;
    do {
      puVar4 = puVar2 + 1;
      *puVar2 = 0;
      puVar2[0x6c] = 0;
      puVar2 = puVar4;
    } while (puVar4 != puVar1);
    puVar2 = puVar3;
  } while (puVar3 != param_1 + 0x74);
  param_1[0xd8] = 0;
  param_1[0xd9] = 10;
  param_1[0xdc] = 10;
  param_1[0xda] = 0x14;
  param_1[0xdb] = 0x14;
  if ((param_2 == 10) || (param_2 == 0x14)) {
    param_1[0xde] = 0xc;
    param_1[0xdf] = 10;
    memcpy(param_1 + 0xe0,&DAT_000c3290,0x5c);
    memcpy(param_1 + 0x111,&DAT_000c32ec,(param_1[0xde] + param_1[0xdf]) * 4);
    memcpy(param_1 + 0x141,&DAT_000c3344,param_1[0xde] + param_1[0xdf]);
    param_1[0xdd] = param_2;
    param_1[0x14d] = param_3;
    FUN_0008f888(param_1);
    return 0;
  }
  return 0x40;
}
