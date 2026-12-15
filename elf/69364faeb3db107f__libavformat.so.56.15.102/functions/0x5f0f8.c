// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e0d50，根据条件分支处理，包含循环遍历，使用常量 0x10000、0x3ffff、0xffff。
// 名称：FUN_0005f0f8
// 地址：0x5f0f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

ulonglong FUN_0005f0f8(uint param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == 0x10000) {
    if (0x3ffff < param_2) {
      param_2 = 0;
    }
    return (ulonglong)param_2;
  }
  if (9 < (param_1 & 0xffff)) {
    return 0;
  }
  puVar2 = *(uint **)(&DAT_000e0d50 + (param_1 & 0xffff) * 4);
  if (*puVar2 == 0 || *puVar2 == param_1) {
    return *(ulonglong *)(puVar2 + 2);
  }
  do {
    puVar3 = puVar2;
    puVar2 = puVar3 + 4;
    uVar1 = *puVar2;
  } while (param_1 != uVar1 && uVar1 != 0);
  return *(ulonglong *)(puVar3 + 6);
}
