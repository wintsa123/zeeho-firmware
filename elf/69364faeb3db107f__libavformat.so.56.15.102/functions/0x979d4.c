// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097838、avio_feof，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000979d4
// 地址：0x979d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000979d4(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x14)) {
    uVar2 = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x10) + 8);
  }
  else {
    uVar2 = FUN_00097838();
    iVar1 = avio_feof(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 8) = (char)uVar2;
      *(undefined4 *)(param_1 + 0x14) = 1;
      return uVar2;
    }
  }
  return uVar2;
}
