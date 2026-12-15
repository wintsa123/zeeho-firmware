// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000268bc
// 地址：0x268bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000268bc(int param_1,short param_2,short param_3,int param_4)

{
  short sVar1;
  int iVar2;
  ushort *puVar3;

  puVar3 = (ushort *)(param_1 + -2);
  do {
    puVar3 = puVar3 + 1;
    iVar2 = (int)(short)((*puVar3 & 0xf) * 4 + param_3);
    sVar1 = *(short *)(param_4 + iVar2 * 2);
    if ((*puVar3 & 0x10) == 0) {
      sVar1 = sVar1 + 0x200;
    }
    else {
      sVar1 = sVar1 + -0x200;
    }
    *(short *)(param_4 + iVar2 * 2) = sVar1;
  } while ((ushort *)(param_1 + (uint)(ushort)(param_2 - 1) * 2) != puVar3);
  return;
}
