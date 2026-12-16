// 功能：实现 CopySavedPosMaps：复制、移动或整理数据；调用 ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps、operator_delete__、SavedPosMap::~SavedPosMap、operator_delete、GetMap，操作全局量 LAB_00189f06、LAB_0018a018，根据条件分支处理，包含循环遍历。
// 名称：CopySavedPosMaps
// 地址：0x189ecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps(ECSDK_MARKUP::SavedPosMapArray*) */

void __thiscall
ECSDK_MARKUP::SavedPosMapArray::CopySavedPosMaps(SavedPosMapArray *this,SavedPosMapArray *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  string *psVar3;
  int iVar4;
  string *psVar5;
  string *psVar6;
  SavedPosMap *pSVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int local_44;
  SavedPosMap *local_2c [2];

  piVar9 = *(int **)this;
  if (piVar9 == (int *)0x0) goto LAB_00189f06;
  pSVar7 = (SavedPosMap *)*piVar9;
  if (pSVar7 == (SavedPosMap *)0x0) {
LAB_0018a018:
    operator_delete__(piVar9);
  }
  else {
    do {
      SavedPosMap::~SavedPosMap(pSVar7);
      operator_delete(pSVar7);
      piVar9 = piVar9 + 1;
      pSVar7 = (SavedPosMap *)*piVar9;
    } while (pSVar7 != (SavedPosMap *)0x0);
    piVar9 = *(int **)this;
    if (piVar9 != (int *)0x0) goto LAB_0018a018;
  }
  *(undefined4 *)this = 0;
LAB_00189f06:
  if (*(undefined4 **)param_1 != (undefined4 *)0x0) {
    local_2c[0] = (SavedPosMap *)0x0;
    piVar9 = (int *)**(undefined4 **)param_1;
    if (piVar9 != (int *)0x0) {
      local_44 = 0;
      do {
        GetMap(this,local_2c,local_44,piVar9[1]);
        if (0 < *(int *)(local_2c[0] + 4)) {
          iVar10 = 0;
          pSVar7 = local_2c[0];
          do {
            psVar3 = *(string **)(*piVar9 + iVar10 * 4);
            if (psVar3 != (string *)0x0) {
              iVar8 = 0;
              psVar5 = psVar3;
              do {
                psVar6 = psVar5 + 0x1c;
                iVar11 = (int)psVar5 - (int)psVar3;
                psVar5 = psVar5 + 0x20;
                if (-1 < *(int *)psVar6 << 0x1d) {
                  if (iVar8 == 0) goto LAB_00189f6a;
                  iVar11 = (iVar8 + 0x7ffffff) * 0x20;
                  break;
                }
                iVar8 = iVar8 + 1;
              } while (-1 < *(int *)psVar6 << 0x1c);
              if (iVar8 < 0x4000000) {
                uVar1 = iVar8 * 0x20 + 8;
              }
              else {
                uVar1 = 0xffffffff;
              }
              puVar2 = operator_new__(uVar1);
              psVar6 = (string *)(puVar2 + 2);
              iVar4 = 0;
              *puVar2 = 0x20;
              puVar2[1] = iVar8;
              psVar5 = psVar6;
              do {
                iVar4 = iVar4 + 1;
                *(undefined4 *)(psVar5 + 4) = 0;
                psVar5[8] = (string)0x0;
                *(undefined4 *)(psVar5 + 0x18) = 0;
                *(undefined4 *)(psVar5 + 0x1c) = 0;
                *(string **)psVar5 = psVar5 + 8;
                psVar5 = psVar5 + 0x20;
              } while (iVar4 != iVar8);
              iVar4 = 0;
              psVar5 = psVar6;
              do {
                std::__cxx11::string::_M_assign(psVar5,psVar3);
                iVar4 = iVar4 + 1;
                *(undefined4 *)(psVar5 + 0x18) = *(undefined4 *)(psVar3 + 0x18);
                *(undefined4 *)(psVar5 + 0x1c) = *(undefined4 *)(psVar3 + 0x1c);
                psVar3 = psVar3 + 0x20;
                psVar5 = psVar5 + 0x20;
              } while (iVar4 < iVar8);
              iVar8 = *(int *)local_2c[0];
              *(uint *)(psVar6 + iVar11 + 0x1c) = *(uint *)(psVar6 + iVar11 + 0x1c) | 8;
              *(string **)(iVar8 + iVar10 * 4) = psVar6;
              pSVar7 = local_2c[0];
            }
LAB_00189f6a:
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(pSVar7 + 4));
        }
        local_44 = local_44 + 1;
        piVar9 = *(int **)(*(int *)param_1 + local_44 * 4);
      } while (piVar9 != (int *)0x0);
    }
  }
  return;
}
