// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000149a8
// 地址：0x149a8
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_000149a8(uint *param_1)

{
  uint uVar1;
  uint *puVar2;

  if ((char)param_1[2] != '\0') {
    uVar1 = *param_1;
    *(char *)(param_1 + 2) = (char)param_1[2] + -1;
    *param_1 = uVar1 << 8;
    return uVar1 >> 0x18;
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    return 0xb0;
  }
  puVar2 = (uint *)param_1[1];
  *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + -1;
  param_1[1] = (uint)(puVar2 + 1);
  uVar1 = *puVar2;
  *(undefined1 *)(param_1 + 2) = 3;
  *param_1 = uVar1 << 8;
  return uVar1 >> 0x18;
}
