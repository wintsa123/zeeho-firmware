// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011a6c，读写参数对象字段，返回处理结果。
// 名称：FUN_00011b10
// 地址：0x11b10
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined8 FUN_00011b10(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar3 = FUN_00011a6c(param_1 + 4);
  uVar1 = (uint)uVar3;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x6c);
  return CONCAT44((int)((ulonglong)uVar3 >> 0x20) << uVar2 | uVar1 << (uVar2 - 0x20 & 0xff) |
                  uVar1 >> (0x20 - uVar2 & 0xff),uVar1 << uVar2);
}
