// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0xbe096
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPoint>::QVector(QVector<QPoint> const&) */

QVector * QVector<QPoint>::QVector(QVector *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar1 = QtPrivate::RefCount::ref((RefCount *)*in_r1);
  iVar3 = *in_r1;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = QTypedArrayData<QPoint>::allocate(*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *(int *)param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      uVar2 = QTypedArrayData<QPoint>::allocate(*(undefined4 *)(iVar3 + 4),0);
      *(undefined4 *)param_1 = uVar2;
    }
    iVar1 = *(int *)param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *in_r1;
      iVar7 = *(int *)(iVar4 + 4);
      iVar3 = *(int *)(iVar4 + 0xc);
      puVar5 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar6 = (undefined4 *)(iVar4 + iVar3);
          puVar6 != (undefined4 *)(iVar3 + iVar7 * 8 + iVar4); puVar6 = puVar6 + 2) {
        uVar2 = *puVar6;
        puVar5[1] = puVar6[1];
        *puVar5 = uVar2;
        puVar5 = puVar5 + 2;
      }
      *(int *)(iVar1 + 4) = iVar7;
    }
  }
  else {
    *(int *)param_1 = iVar3;
  }
  return param_1;
}
