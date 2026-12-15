// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。
// 名称：FUN_414e8cc0
// 地址：0x414e8cc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_414e8cc0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_2 << 0x10 ^ param_1;
  param_1 = param_1 ^ uVar2 & 0xffff0000;
  param_2 = uVar2 >> 0x10 ^ param_2;
  uVar1 = (param_2 >> 8 ^ param_2) & 0xff00;
  uVar2 = (param_1 >> 8 ^ param_1) & 0xff00;
  uVar4 = param_2 ^ uVar1 ^ uVar1 << 8;
  uVar3 = param_1 ^ uVar2 ^ uVar2 << 8;
  uVar1 = (uVar4 >> 4 ^ uVar4) & 0xf000f0;
  uVar2 = (uVar3 >> 4 ^ uVar3) & 0xf000f0;
  uVar3 = uVar3 ^ uVar2 ^ uVar2 << 4;
  uVar4 = uVar4 ^ uVar1 ^ uVar1 << 4;
  uVar1 = (uVar4 >> 2 ^ uVar4) & 0xc0c0c0c;
  uVar2 = (uVar3 >> 2 ^ uVar3) & 0xc0c0c0c;
  uVar2 = uVar2 << 2 ^ uVar3 ^ uVar2;
  uVar1 = uVar1 << 2 ^ uVar4 ^ uVar1;
  uVar4 = (uVar1 >> 1 ^ uVar1) & 0x22222222;
  uVar3 = (uVar2 >> 1 ^ uVar2) & 0x22222222;
  return CONCAT44(uVar1 ^ uVar4 ^ uVar4 * 2 + (uint)CARRY4(uVar3,uVar3),uVar2 ^ uVar3 ^ uVar3 * 2);
}
