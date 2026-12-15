// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d2a34、DAT_000d18b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014508
// 地址：0x14508
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00014508(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0x34567890;
  DAT_000d2a34 = 0x34567890;
  _DAT_000d2a2c = 0x2345678912345678;
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    uVar3 = 0x23456789;
    uVar1 = 0x12345678;
    do {
      uVar1 = *(uint *)(DAT_000d18b0 + ((uVar2 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
      uVar3 = (uVar3 + (uVar1 & 0xff)) * 0x8088405 + 1;
      _DAT_000d2a2c = CONCAT44(uVar3,uVar1);
      uVar4 = *(uint *)(DAT_000d18b0 + ((uVar4 ^ uVar3 >> 0x18) & 0xff) * 4) ^ uVar4 >> 8;
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      DAT_000d2a34 = uVar4;
    } while (uVar2 != 0);
  }
  return;
}
