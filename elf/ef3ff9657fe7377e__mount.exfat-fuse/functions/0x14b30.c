// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_00014b30
// 地址：0x14b30
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

uint FUN_00014b30(int param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;

  puVar2 = param_2 + param_3;
  uVar1 = 0;
  for (; param_2 != puVar2; param_2 = param_2 + 1) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)*param_2 * 2) +
            (uVar1 >> 1 | (uVar1 & 1) << 0xf);
    uVar1 = (uint)(*(ushort *)(*(int *)(param_1 + 8) + (uint)*param_2 * 2) >> 8) +
            ((uVar1 & 0xffff) >> 1 | (uVar1 & 1) << 0xf) & 0xffff;
  }
  return uVar1;
}
