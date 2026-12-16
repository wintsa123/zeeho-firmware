// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0x112030
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<LineElement>::append(LineElement const&) */

void __thiscall QVector<LineElement>::append(QVector<LineElement> *this,LineElement *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;

  uVar1 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  puVar9 = *(uint **)this;
  uVar5 = puVar9[2] & 0x7fffffff;
  uVar2 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar2 <= uVar5) goto LAB_00112054;
    uVar7 = 8;
  }
  else if (uVar5 < uVar2) {
    uVar7 = 8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  reallocData(this,puVar9[1],uVar5,uVar7);
LAB_00112054:
  iVar10 = *(int *)this;
  iVar11 = *(int *)(iVar10 + 4);
  puVar8 = (undefined4 *)(iVar10 + iVar11 * 0x10 + *(int *)(iVar10 + 0xc));
  *puVar8 = uVar1;
  puVar8[1] = uVar3;
  puVar8[2] = uVar4;
  puVar8[3] = uVar6;
  *(int *)(iVar10 + 4) = iVar11 + 1;
  return;
}
