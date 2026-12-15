// 功能：QGlyphRun：设置 Positions。
// 名称：setPositions
// 地址：0x41b50578
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setPositions(QVector<QPointF> const&) */

void QGlyphRun::setPositions(QVector *param_1)

{
  int *in_r1;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_1c [2];

  local_1c[0] = in_r1;
  detach((QGlyphRun *)param_1);
  iVar4 = *(int *)param_1;
  if (*in_r1 != *(int *)(iVar4 + 8)) {
    FUN_41ad9c76(local_1c);
    piVar1 = *(int **)(iVar4 + 8);
    *(int **)(iVar4 + 8) = local_1c[0];
    local_1c[0] = piVar1;
    FUN_41ad9e1c(local_1c);
  }
  iVar2 = *in_r1;
  iVar4 = *(int *)param_1;
  uVar3 = *(undefined4 *)(iVar2 + 4);
  *(int *)(iVar4 + 0x2c) = *(int *)(iVar2 + 0xc) + iVar2;
  *(undefined4 *)(iVar4 + 0x30) = uVar3;
  return;
}
