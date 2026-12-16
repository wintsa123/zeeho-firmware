// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000273ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000254c8
// 地址：0x254c8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000254c8(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char extraout_r1;
  uint uVar2;
  uint uVar3;

  bVar1 = *param_1;
  if (((bVar1 & 0xf) == 8) && ((bVar1 & 0xf0) < 0x71)) {
    uVar3 = (uint)(bVar1 >> 4);
    uVar2 = 1 << uVar3 + 7;
    if (param_2 <= uVar2) {
      do {
        uVar3 = uVar3 - 1;
        uVar2 = uVar2 >> 1;
        if (uVar3 == 0) break;
      } while (param_2 <= uVar2);
      bVar1 = param_1[1];
      uVar3 = uVar3 * 0x10 | 8;
      *param_1 = (byte)uVar3;
      FUN_000273ac((bVar1 & 0xe0) + uVar3 * 0x100,0x1f,uVar2,uVar3,param_4);
      param_1[1] = ((char)(bVar1 & 0xe0) + '\x1f') - extraout_r1;
    }
  }
  return;
}
