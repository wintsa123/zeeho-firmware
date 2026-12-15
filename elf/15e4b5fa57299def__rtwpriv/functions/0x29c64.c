// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78，操作全局量 DAT_0003b254、DAT_0003ef10，读写参数对象字段。
// 名称：FUN_00029c64
// 地址：0x29c64
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00029c64(int param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_0003b254;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = uVar1;
  FUN_00008f78(param_1 + 0x18,0,0x68);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_00008f78(param_1 + 0xa0,0,0x8b8);
  FUN_00008f78(*(undefined4 *)(param_1 + 0x958),0,(DAT_0003ef10 - DAT_0003ef2c) * 0x20);
  return;
}
