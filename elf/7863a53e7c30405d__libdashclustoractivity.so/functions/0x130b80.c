// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0x130b80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<float>::append(float const&) */

void __thiscall QVector<float>::append(QVector<float> *this,float *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  uint *puVar7;

  puVar7 = *(uint **)this;
  fVar6 = *param_1;
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar2) goto LAB_00130b9c;
    uVar5 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  reallocData(this,puVar7[1],uVar2,uVar5);
LAB_00130b9c:
  iVar4 = *(int *)this;
  iVar3 = *(int *)(iVar4 + 4);
  *(float *)(iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc)) = fVar6;
  *(int *)(iVar4 + 4) = iVar3 + 1;
  return;
}
