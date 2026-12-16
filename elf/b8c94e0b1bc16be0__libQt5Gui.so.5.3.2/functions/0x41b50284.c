// 功能：QGlyphRun：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b50284
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::TEMPNAMEPLACEHOLDERVALUE(QGlyphRun const&) const */

bool __thiscall QGlyphRun::operator==(QGlyphRun *this,QGlyphRun *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;

  iVar2 = *(int *)this;
  iVar3 = *(int *)param_1;
  if (iVar2 == iVar3) {
    bVar1 = true;
  }
  else {
    if ((*(int *)(iVar2 + 0x28) == *(int *)(iVar3 + 0x28)) &&
       (*(int *)(iVar2 + 0x30) == *(int *)(iVar3 + 0x30))) {
      if (*(int *)(iVar2 + 0x24) != *(int *)(iVar3 + 0x24)) {
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x28); iVar5 = iVar5 + 1) {
          if (*(int *)(*(int *)(iVar2 + 0x24) + iVar5 * 4) !=
              *(int *)(*(int *)(iVar3 + 0x24) + iVar5 * 4)) goto LAB_41b5033c;
        }
      }
      if (*(int *)(iVar2 + 0x2c) != *(int *)(iVar3 + 0x2c)) {
        pfVar6 = (float *)(*(int *)(iVar2 + 0x2c) + 4);
        pfVar4 = (float *)(*(int *)(iVar3 + 0x2c) + 4);
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x30); iVar5 = iVar5 + 1) {
          fVar7 = pfVar6[-1] - pfVar4[-1];
          if (fVar7 < 0.0) {
            fVar7 = -fVar7;
          }
          if (1e-05 < fVar7) goto LAB_41b5033c;
          fVar7 = *pfVar6;
          pfVar6 = pfVar6 + 2;
          fVar7 = fVar7 - *pfVar4;
          if (fVar7 < 0.0) {
            fVar7 = -fVar7;
          }
          if (1e-05 < fVar7) goto LAB_41b5033c;
          pfVar4 = pfVar4 + 2;
        }
      }
      if (*(int *)(iVar2 + 0x20) == *(int *)(iVar3 + 0x20)) {
        return **(int **)(iVar2 + 0xc) == **(int **)(iVar3 + 0xc);
      }
    }
LAB_41b5033c:
    bVar1 = false;
  }
  return bVar1;
}
