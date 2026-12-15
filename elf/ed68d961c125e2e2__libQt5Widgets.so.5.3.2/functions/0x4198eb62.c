// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::isEmpty、FUN_4187385a、VectorSignedToFloat、QPainterPath::contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198eb62
// 地址：0x4198eb62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198eb62(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_fpscr;

  iVar4 = *(int *)(param_1 + 4);
  if (((*(uint *)(iVar4 + 0x48) == (uint)*(ushort *)(param_2 + 8)) &&
      (*(int *)(iVar4 + 0x4c) == *(int *)(param_2 + 0x2c))) &&
     ((*(uint *)(iVar4 + 0x50) & ~*(uint *)(param_2 + 0xc)) == 0)) {
    iVar1 = QPainterPath::isEmpty();
    if (iVar1 == 0) {
      uVar2 = FUN_4187385a(*(undefined4 *)(param_2 + 0x14));
      uVar3 = FUN_4187385a(*(undefined4 *)(param_2 + 0x18));
      VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = QPainterPath::contains((QPointF *)(iVar4 + 0x54));
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
