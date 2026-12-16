// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b70544
// 地址：0x41b70544
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b70544(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
    iVar4 = (int)(param_3 + iVar3) >> 3;
    bVar2 = *(byte *)(param_1 + iVar4);
    bVar1 = (byte)(1 << (~param_3 - iVar3 & 7));
    if (*(int *)(param_2 + iVar3 * 4) == 0) {
      bVar2 = bVar2 & ~bVar1;
    }
    else {
      bVar2 = bVar1 | bVar2;
    }
    *(byte *)(param_1 + iVar4) = bVar2;
  }
  return;
}
