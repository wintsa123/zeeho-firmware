// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00332b24
// 地址：0x332b24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00332b24(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (param_2 == 0) {
    if (3 < param_1[1] - (int)puVar2) {
      *param_1 = puVar2 + 1;
      uVar1 = *puVar2;
      return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
    }
  }
  else if (3 < param_1[1] - (int)puVar2) {
    *param_1 = puVar2 + 1;
    return *puVar2;
  }
  return 0;
}
