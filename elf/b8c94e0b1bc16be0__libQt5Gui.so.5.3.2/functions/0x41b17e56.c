// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::direction，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b17e56
// 地址：0x41b17e56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b17e56(int param_1,int param_2,int param_3,int *param_4,int *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = (uint)(*(int *)(param_6 + 0x1ec) != 0);
  if (*param_4 < 1) {
    uVar3 = *(uint *)(param_6 + 0x1f0);
  }
  else {
    uVar3 = (*(ushort *)(param_1 + (*param_4 + 0x7fffffff) * 2) & 0x1fff) >> 7;
  }
  while ((*param_4 < param_3 &&
         (uVar1 = QChar::direction((uint)*(ushort *)(param_2 + *param_4 * 2)), uVar1 == 0x12))) {
    iVar2 = *param_4;
    *param_4 = iVar2 + 1;
    *(ushort *)(param_1 + iVar2 * 2) =
         *(ushort *)(param_1 + iVar2 * 2) & 0xe07f | (ushort)((uVar3 & 0x3f) << 7);
  }
  iVar2 = *param_4;
  *param_5 = iVar2;
  if ((iVar2 == param_3) && (uVar1 = 0, *(int *)(param_6 + 0x1ec) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
