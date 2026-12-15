// 功能：实现 contains：处理相关业务逻辑；调用 QRegion::contains，操作全局量 LAB_41b9d0d6、LAB_41b9d0fe，根据条件分支处理，包含循环遍历。
// 名称：contains
// 地址：0x41b9d062
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::contains(QRect const&) const */

undefined4 __thiscall QRegion::contains(QRegion *this,QRect *param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;

  piVar3 = *(int **)(*(int *)this + 4);
  uVar5 = 0;
  if (piVar3 != (int *)0x0) {
    iVar7 = *piVar3;
    if ((((iVar7 == 0) || (iVar10 = *(int *)param_1, piVar3[4] < iVar10)) ||
        (iVar9 = *(int *)(param_1 + 8), iVar9 < piVar3[2])) ||
       ((iVar8 = *(int *)(param_1 + 4), piVar3[5] < iVar8 ||
        (iVar6 = *(int *)(param_1 + 0xc), iVar6 < piVar3[3])))) {
      uVar5 = 0;
    }
    else {
      if (iVar7 == 1) {
        piVar3 = piVar3 + 2;
      }
      else {
        piVar3 = (int *)(*(int *)(piVar3[1] + 0xc) + piVar3[1]);
      }
      bVar1 = false;
      piVar11 = piVar3 + iVar7 * 4;
      bVar2 = false;
      for (; piVar3 < piVar11; piVar3 = piVar3 + 4) {
        if (iVar8 <= piVar3[3]) {
          iVar7 = piVar3[1];
          if (iVar8 < iVar7) {
            if (bVar2) goto LAB_41b9d0d6;
            iVar4 = 0;
            if (iVar6 < iVar7) goto LAB_41b9d0fe;
            bVar1 = true;
            iVar8 = iVar7;
          }
          if (iVar10 <= piVar3[2]) {
            iVar7 = *piVar3;
            if (iVar10 < iVar7) {
              if ((bVar2) || (iVar7 <= iVar9)) goto LAB_41b9d0d6;
              bVar1 = true;
            }
            else if (iVar7 <= iVar9) {
              if (bVar1) goto LAB_41b9d0d6;
              bVar2 = true;
            }
            if ((piVar3[2] < iVar9) || (iVar8 = piVar3[3] + 1, iVar6 < iVar8)) break;
          }
        }
      }
      iVar4 = 0;
      if (bVar2) {
LAB_41b9d0d6:
        if (iVar6 < iVar8) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
      }
LAB_41b9d0fe:
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = 1;
      }
    }
  }
  return uVar5;
}
