// 功能：QFont：比较两个值的先后次序。
// 名称：operator<
// 地址：0x41b098cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::TEMPNAMEPLACEHOLDERVALUE(QFont const&) const */

uint __thiscall QFont::operator<(QFont *this,QFont *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;

  iVar6 = *(int *)param_1;
  iVar9 = *(int *)this;
  if (iVar6 == iVar9) {
    return 0;
  }
  fVar11 = *(float *)(iVar6 + 0x10);
  fVar12 = *(float *)(iVar9 + 0x10);
  if (fVar11 == fVar12) {
    fVar11 = *(float *)(iVar6 + 0x14);
    fVar12 = *(float *)(iVar9 + 0x14);
    if (fVar11 == fVar12) {
      if (((*(byte *)(iVar6 + 0x1b) ^ *(byte *)(iVar9 + 0x1b)) & 0x7f) == 0) {
        if (((*(byte *)(iVar6 + 0x1c) ^ *(byte *)(iVar9 + 0x1c)) & 3) == 0) {
          if (((*(ushort *)(iVar6 + 0x1c) ^ *(ushort *)(iVar9 + 0x1c)) & 0x3ffc) == 0) {
            bVar10 = *(byte *)(iVar9 + 0x1a) <= *(byte *)(iVar6 + 0x1a);
            if ((*(byte *)(iVar6 + 0x1a) != *(byte *)(iVar9 + 0x1a)) ||
               (bVar10 = *(ushort *)(iVar9 + 0x18) <= *(ushort *)(iVar6 + 0x18),
               *(ushort *)(iVar6 + 0x18) != *(ushort *)(iVar9 + 0x18))) {
              return (uint)!bVar10;
            }
            iVar4 = ::operator==((QString *)(iVar6 + 4),(QString *)(iVar9 + 4));
            if (iVar4 == 0) {
              uVar3 = ::operator<((QString *)(iVar6 + 4),(QString *)(iVar9 + 4));
              return uVar3;
            }
            iVar9 = *(int *)param_1;
            iVar6 = *(int *)this;
            bVar1 = *(byte *)(iVar9 + 0x38);
            uVar3 = (uint)bVar1;
            bVar2 = *(byte *)(iVar6 + 0x38);
            uVar7 = (uint)bVar2;
            if (((bVar1 ^ bVar2) & 0xe0) != 0) {
              return (uint)(bVar1 >> 5 < bVar2 >> 5);
            }
            if (-1 < (int)((uint)(*(byte *)(iVar9 + 0x39) ^ *(byte *)(iVar6 + 0x39)) << 0x1f)) {
              iVar5 = *(int *)(iVar9 + 0x3c);
              iVar8 = *(int *)(iVar6 + 0x3c);
              bVar10 = SBORROW4(iVar5,iVar8);
              iVar4 = iVar5 - iVar8;
              if (iVar5 == iVar8) {
                iVar9 = *(int *)(iVar9 + 0x40);
                iVar6 = *(int *)(iVar6 + 0x40);
                bVar10 = SBORROW4(iVar9,iVar6);
                iVar4 = iVar9 - iVar6;
                if (iVar9 == iVar6) {
                  return (uint)((int)(((uVar3 & 4) + ((uVar3 & 3) >> 1) * 8 +
                                      ((uVar3 & 0xf) >> 3) * 2) - ((int)(uVar3 << 0x1b) >> 0x1f)) <
                               (int)(((uVar7 & 4) + ((uVar7 & 3) >> 1) * 8 +
                                     ((uVar7 & 0xf) >> 3) * 2) - ((int)(uVar7 << 0x1b) >> 0x1f)));
                }
              }
              return (uint)(iVar4 < 0 != bVar10);
            }
            uVar7 = *(byte *)(iVar9 + 0x39) & 1;
            uVar3 = *(byte *)(iVar6 + 0x39) & 1;
          }
          else {
            uVar7 = (*(ushort *)(iVar6 + 0x1c) & 0x3fff) >> 2;
            uVar3 = (*(ushort *)(iVar9 + 0x1c) & 0x3fff) >> 2;
          }
        }
        else {
          uVar7 = *(byte *)(iVar6 + 0x1c) & 3;
          uVar3 = *(byte *)(iVar9 + 0x1c) & 3;
        }
      }
      else {
        uVar7 = *(byte *)(iVar6 + 0x1b) & 0x7f;
        uVar3 = *(byte *)(iVar9 + 0x1b) & 0x7f;
      }
      return (uint)(uVar7 < uVar3);
    }
  }
  return (uint)(fVar11 < fVar12);
}
