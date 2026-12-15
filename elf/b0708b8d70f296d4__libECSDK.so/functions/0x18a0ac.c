// 功能：CMarkup：执行赋值操作。
// 名称：operator=
// 地址：0x18a0ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::TEMPNAMEPLACEHOLDERVALUE(ECSDK_MARKUP::CMarkup const&) */

void __thiscall ECSDK_MARKUP::CMarkup::operator=(CMarkup *this,CMarkup *param_1)

{
  uint uVar1;
  SavedPosMapArray *this_00;
  string *psVar2;
  int iVar3;
  ElemPosTree *pEVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  string *psVar8;
  string *psVar9;
  undefined4 uVar10;
  SavedPosMap *pSVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iStack_44;
  SavedPosMap *apSStack_2c [5];

  if ((*(uint *)(this + 0x50) & 0x30) != 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x30) != 0) {
    return;
  }
  uVar10 = *(undefined4 *)(param_1 + 0x34);
  uVar14 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar6 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x34) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x38) = uVar14;
  uVar14 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x3c) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x40) = uVar10;
  uVar10 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(this + 0x44) = uVar14;
  *(undefined4 *)(this + 0x48) = uVar6;
  *(undefined4 *)(this + 0x4c) = uVar10;
  std::__cxx11::string::_M_assign((string *)this,(string *)param_1);
  std::__cxx11::string::_M_assign((string *)(this + 0x18),(string *)(param_1 + 0x18));
  pEVar4 = *(ElemPosTree **)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  ElemPosTree::CopyElemPosTree(*(ElemPosTree **)(this + 0x5c),pEVar4,*(int *)(this + 0x3c));
  piVar5 = *(int **)(param_1 + 0x58);
  this_00 = *(SavedPosMapArray **)(this + 0x58);
  piVar13 = *(int **)this_00;
  if (piVar13 == (int *)0x0) goto LAB_00189f06;
  pSVar11 = (SavedPosMap *)*piVar13;
  if (pSVar11 == (SavedPosMap *)0x0) {
LAB_0018a018:
    operator_delete__(piVar13);
  }
  else {
    do {
      SavedPosMap::~SavedPosMap(pSVar11);
      operator_delete(pSVar11);
      piVar13 = piVar13 + 1;
      pSVar11 = (SavedPosMap *)*piVar13;
    } while (pSVar11 != (SavedPosMap *)0x0);
    piVar13 = *(int **)this_00;
    if (piVar13 != (int *)0x0) goto LAB_0018a018;
  }
  *(undefined4 *)this_00 = 0;
LAB_00189f06:
  puVar7 = (undefined4 *)*piVar5;
  if (puVar7 != (undefined4 *)0x0) {
    apSStack_2c[0] = (SavedPosMap *)0x0;
    piVar13 = (int *)*puVar7;
    if (piVar13 != (int *)0x0) {
      iStack_44 = 0;
      do {
        SavedPosMapArray::GetMap(this_00,apSStack_2c,iStack_44,piVar13[1]);
        if (0 < *(int *)(apSStack_2c[0] + 4)) {
          iVar15 = 0;
          pSVar11 = apSStack_2c[0];
          do {
            psVar2 = *(string **)(*piVar13 + iVar15 * 4);
            if (psVar2 != (string *)0x0) {
              iVar12 = 0;
              psVar8 = psVar2;
              do {
                psVar9 = psVar8 + 0x1c;
                iVar16 = (int)psVar8 - (int)psVar2;
                psVar8 = psVar8 + 0x20;
                if (-1 < *(int *)psVar9 << 0x1d) {
                  if (iVar12 == 0) goto LAB_00189f6a;
                  iVar16 = (iVar12 + 0x7ffffff) * 0x20;
                  break;
                }
                iVar12 = iVar12 + 1;
              } while (-1 < *(int *)psVar9 << 0x1c);
              if (iVar12 < 0x4000000) {
                uVar1 = iVar12 * 0x20 + 8;
              }
              else {
                uVar1 = 0xffffffff;
              }
              puVar7 = operator_new__(uVar1);
              psVar9 = (string *)(puVar7 + 2);
              iVar3 = 0;
              *puVar7 = 0x20;
              puVar7[1] = iVar12;
              psVar8 = psVar9;
              do {
                iVar3 = iVar3 + 1;
                *(undefined4 *)(psVar8 + 4) = 0;
                psVar8[8] = (string)0x0;
                *(undefined4 *)(psVar8 + 0x18) = 0;
                *(undefined4 *)(psVar8 + 0x1c) = 0;
                *(string **)psVar8 = psVar8 + 8;
                psVar8 = psVar8 + 0x20;
              } while (iVar3 != iVar12);
              iVar3 = 0;
              psVar8 = psVar9;
              do {
                std::__cxx11::string::_M_assign(psVar8,psVar2);
                iVar3 = iVar3 + 1;
                *(undefined4 *)(psVar8 + 0x18) = *(undefined4 *)(psVar2 + 0x18);
                *(undefined4 *)(psVar8 + 0x1c) = *(undefined4 *)(psVar2 + 0x1c);
                psVar2 = psVar2 + 0x20;
                psVar8 = psVar8 + 0x20;
              } while (iVar3 < iVar12);
              iVar12 = *(int *)apSStack_2c[0];
              *(uint *)(psVar9 + iVar16 + 0x1c) = *(uint *)(psVar9 + iVar16 + 0x1c) | 8;
              *(string **)(iVar12 + iVar15 * 4) = psVar9;
              pSVar11 = apSStack_2c[0];
            }
LAB_00189f6a:
            iVar15 = iVar15 + 1;
          } while (iVar15 < *(int *)(pSVar11 + 4));
        }
        iStack_44 = iStack_44 + 1;
        piVar13 = *(int **)(*piVar5 + iStack_44 * 4);
      } while (piVar13 != (int *)0x0);
    }
  }
  return;
}
