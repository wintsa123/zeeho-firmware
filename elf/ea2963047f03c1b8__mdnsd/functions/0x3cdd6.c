// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003cdd6
// 地址：0x3cdd6
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_0003cdd6(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if ((puVar2 == (uint *)0x0) || (param_2 < puVar2 + 1)) {
    *param_1 = 0;
    return 0;
  }
  *param_1 = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
