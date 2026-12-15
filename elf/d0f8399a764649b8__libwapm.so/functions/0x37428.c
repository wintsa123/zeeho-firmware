// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xdb6db6db、0x49249249、0xc71c71c7，返回处理结果。
// 名称：FUN_00037428
// 地址：0x37428
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint FUN_00037428(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - ((param_1 >> 1 & 0xdb6db6db) + (param_1 >> 2 & 0x49249249));
  uVar1 = param_1 + (param_1 >> 3) & 0xc71c71c7;
  uVar1 = uVar1 + (uVar1 >> 6);
  return uVar1 + (uVar1 >> 0x18) + (uVar1 >> 0xc) & 0x3f;
}
