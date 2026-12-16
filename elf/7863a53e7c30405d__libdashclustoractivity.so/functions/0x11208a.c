// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0x11208a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<LineElement>::QVector(QVector<LineElement> const&) */

QVector * QVector<LineElement>::QVector(QVector *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  iVar1 = QtPrivate::RefCount::ref((RefCount *)*in_r1);
  iVar5 = *in_r1;
  if (iVar1 == 0) {
    if (*(char *)(iVar5 + 0xb) < '\0') {
      iVar1 = QTypedArrayData<LineElement>::allocate(*(uint *)(iVar5 + 8) & 0x7fffffff,0);
      *(int *)param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      uVar2 = QTypedArrayData<LineElement>::allocate(*(undefined4 *)(iVar5 + 4),0);
      *(undefined4 *)param_1 = uVar2;
    }
    iVar1 = *(int *)param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar5 = *in_r1;
      iVar9 = *(int *)(iVar5 + 4);
      iVar8 = *(int *)(iVar5 + 0xc);
      puVar6 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar7 = (undefined4 *)(iVar5 + iVar8);
          puVar7 != (undefined4 *)(iVar8 + iVar9 * 0x10 + iVar5); puVar7 = puVar7 + 4) {
        uVar4 = puVar7[2];
        uVar3 = puVar7[1];
        uVar2 = *puVar7;
        puVar6[3] = puVar7[3];
        puVar6[2] = uVar4;
        puVar6[1] = uVar3;
        *puVar6 = uVar2;
        puVar6 = puVar6 + 4;
      }
      *(int *)(iVar1 + 4) = iVar9;
    }
  }
  else {
    *(int *)param_1 = iVar5;
  }
  return param_1;
}
