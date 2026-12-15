// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0xee670
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPointF>::append(QPointF const&) */

void QVector<QPointF>::append(QPointF *param_1)

{
  uint uVar1;
  undefined4 *in_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;

  puVar9 = *(uint **)param_1;
  uVar8 = *in_r1;
  uVar7 = in_r1[1];
  uVar3 = puVar9[2] & 0x7fffffff;
  uVar1 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar1 <= uVar3) goto LAB_000ee68e;
    uVar6 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  reallocData(param_1,puVar9[1],uVar3,uVar6);
LAB_000ee68e:
  iVar4 = *(int *)param_1;
  iVar2 = *(int *)(iVar4 + 4);
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0xc) + iVar2 * 8 + iVar4);
  *puVar5 = uVar8;
  puVar5[1] = uVar7;
  *(int *)(iVar4 + 4) = iVar2 + 1;
  return;
}
