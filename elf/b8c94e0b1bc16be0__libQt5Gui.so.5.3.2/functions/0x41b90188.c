// 功能：QPainterPath：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b90188
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::TEMPNAMEPLACEHOLDERVALUE(QPainterPath const&) const */

undefined4 __thiscall QPainterPath::operator==(QPainterPath *this,QPainterPath *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float extraout_s2;
  float extraout_s3;
  float fVar6;

  iVar5 = *(int *)this;
  iVar2 = *(int *)param_1;
  if (iVar5 != iVar2) {
    if ((((iVar5 == 0) || (iVar2 == 0)) || (*(int *)(iVar5 + 0xc) != *(int *)(iVar2 + 0xc))) ||
       (*(int *)(*(int *)(iVar5 + 4) + 4) != *(int *)(*(int *)(iVar2 + 4) + 4))) {
      return 0;
    }
    boundingRect(this);
    for (iVar2 = 0; iVar3 = *(int *)(iVar5 + 4), iVar2 < *(int *)(iVar3 + 4); iVar2 = iVar2 + 1) {
      pfVar4 = (float *)(iVar3 + *(int *)(iVar3 + 0xc) + iVar2 * 0xc);
      pfVar1 = (float *)(*(int *)(*(int *)param_1 + 4) +
                        iVar2 * 0xc + *(int *)(*(int *)(*(int *)param_1 + 4) + 0xc));
      if (pfVar4[2] != pfVar1[2]) {
        return 0;
      }
      fVar6 = *pfVar4 - *pfVar1;
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      if (extraout_s2 * 1e-05 < fVar6) {
        return 0;
      }
      fVar6 = pfVar4[1] - pfVar1[1];
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      if (extraout_s3 * 1e-05 < fVar6) {
        return 0;
      }
    }
  }
  return 1;
}
