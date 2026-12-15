// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7efefeff、0xffffffff。
// 名称：FUN_410132d8
// 地址：0x410132d8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_410132d8(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = param_2 & 0xff;
  if (((uint)param_1 & 3) != 0) {
    puVar1 = param_1;
    do {
      param_1 = (uint *)((int)puVar1 + 1);
      if ((byte)*puVar1 == uVar2 || (byte)*puVar1 == 0) {
        return puVar1;
      }
      puVar1 = param_1;
    } while (((uint)param_1 & 3) != 0);
  }
  uVar4 = (param_2 & 0xff) << 8 | uVar2;
  do {
    uVar3 = *param_1;
    uVar5 = (uVar4 | uVar4 << 0x10) ^ uVar3;
    if (((uVar3 + 0x7efefeff ^ uVar3) & (uVar5 + 0x7efefeff ^ uVar5) | 0x7efefeff) != 0xffffffff) {
      if ((byte)*param_1 == 0 || (byte)*param_1 == uVar2) {
        return param_1;
      }
      if (*(byte *)((int)param_1 + 1) == uVar2 || *(byte *)((int)param_1 + 1) == 0) {
        return (uint *)((int)param_1 + 1);
      }
      if (*(byte *)((int)param_1 + 2) == 0 || *(byte *)((int)param_1 + 2) == uVar2) {
        return (uint *)((int)param_1 + 2);
      }
      if (*(byte *)((int)param_1 + 3) == uVar2 || *(byte *)((int)param_1 + 3) == 0) {
        return (uint *)((int)param_1 + 3);
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}
