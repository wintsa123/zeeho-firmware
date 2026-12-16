// 功能：内部函数：构造异常对象并抛出异常；调用 operator_new__、FUN_00048e78、LZCOUNT、FUN_00048f88、__cxa_throw_bad_array_new_length，操作全局量 LAB_000490be、LAB_00049160，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048ff0
// 地址：0x48ff0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_00048ff0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int extraout_r2;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r3;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined8 uVar18;

  if (*(uint *)(param_1 + 0x18) < 0x1fffffff) {
    piVar2 = operator_new__(*(uint *)(param_1 + 0x18) << 2);
    iVar11 = *(int *)(param_1 + 0x18);
    if (0 < iVar11) {
      iVar7 = *(int *)(param_1 + 0x1c);
      piVar8 = piVar2;
      do {
        piVar5 = piVar8 + 1;
        *piVar8 = iVar7;
        iVar7 = iVar7 + 0x48;
        piVar8 = piVar5;
      } while (piVar5 != piVar2 + iVar11);
    }
    piVar8 = piVar2 + iVar11;
    if (piVar8 != piVar2) {
      FUN_00048e78(piVar2,piVar8,(0x1f - LZCOUNT(iVar11 * 4 >> 2)) * 2,0);
      if (iVar11 * 4 < 0x41) {
        FUN_00048f88(piVar2,piVar8);
        return piVar2;
      }
      piVar5 = piVar2 + 0x10;
      FUN_00048f88(piVar2,piVar5);
      if (piVar8 != piVar5) {
        piVar17 = piVar2 + 0xf;
        do {
          piVar6 = piVar5 + 1;
          iVar7 = *piVar5;
          iVar11 = *piVar17;
          iVar14 = *(int *)(iVar7 + 0x14);
          iVar12 = *(int *)(iVar11 + 0x14);
          piVar1 = piVar17;
          while (iVar14 < iVar12) {
            piVar1[1] = iVar11;
            iVar11 = piVar1[-1];
            piVar5 = piVar1;
            piVar1 = piVar1 + -1;
            iVar12 = *(int *)(iVar11 + 0x14);
          }
          *piVar5 = iVar7;
          piVar5 = piVar6;
          piVar17 = piVar17 + 1;
        } while (piVar8 != piVar6);
      }
    }
    return piVar2;
  }
  uVar18 = __cxa_throw_bad_array_new_length();
  puVar13 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  puVar3 = (undefined4 *)uVar18;
  piVar2 = (int *)((int)puVar13 - (int)puVar3);
  if (0x40 < (int)piVar2) {
    if (extraout_r2 != 0) {
      iVar11 = extraout_r2;
      puVar16 = puVar13;
      uVar10 = extraout_r3;
LAB_000490be:
      iVar11 = iVar11 + -1;
      iVar7 = *(int *)puVar3[1];
      iVar15 = *(int *)puVar16[-1];
      iVar14 = ((int)puVar16 - (int)puVar3 >> 2) - ((int)puVar16 - (int)puVar3 >> 0x1f) >> 1;
      iVar12 = *(int *)puVar3[iVar14];
      if (iVar7 < iVar12) {
        if (iVar12 < iVar15) goto LAB_00049160;
        if (iVar7 < iVar15) goto LAB_00049132;
      }
      else if (iVar15 <= iVar7) {
        if (iVar12 < iVar15) {
LAB_00049132:
          piVar2 = (int *)*puVar3;
          *puVar3 = (int *)puVar16[-1];
          puVar16[-1] = piVar2;
          piVar8 = (int *)puVar3[1];
          iVar7 = *(int *)*puVar3;
          goto LAB_000490f6;
        }
LAB_00049160:
        uVar9 = *puVar3;
        *puVar3 = (int *)puVar3[iVar14];
        puVar3[iVar14] = uVar9;
        piVar8 = (int *)puVar3[1];
        piVar2 = (int *)puVar16[-1];
        iVar7 = *(int *)*puVar3;
        goto LAB_000490f6;
      }
      piVar8 = (int *)*puVar3;
      *puVar3 = (int *)puVar3[1];
      puVar3[1] = piVar8;
      piVar2 = (int *)puVar16[-1];
LAB_000490f6:
      puVar4 = puVar16;
      puVar13 = puVar3 + 1;
      do {
        if (iVar7 <= *piVar8) {
          puVar4 = puVar4 + -1;
          iVar12 = *piVar2;
          while (iVar7 < iVar12) {
            puVar4 = puVar4 + -1;
            piVar2 = (int *)*puVar4;
            iVar12 = *piVar2;
          }
          if (puVar4 <= puVar13) goto LAB_00049144;
          *puVar13 = piVar2;
          *puVar4 = piVar8;
          piVar2 = (int *)puVar4[-1];
          iVar7 = *(int *)*puVar3;
        }
        puVar13 = puVar13 + 1;
        piVar8 = (int *)*puVar13;
      } while( true );
    }
LAB_00049176:
    iVar11 = ((int)piVar2 >> 2) + -2 >> 1;
    puVar16 = puVar3 + iVar11;
    while( true ) {
      FUN_00048db8(puVar3,iVar11,(int)piVar2 >> 2,*puVar16);
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
      puVar16 = puVar16 + -1;
    }
    do {
      puVar13 = puVar13 + -1;
      uVar10 = *puVar13;
      *puVar13 = *puVar3;
      piVar2 = (int *)FUN_00048db8(puVar3,0,(int)puVar13 - (int)puVar3 >> 2,uVar10);
    } while (4 < (int)puVar13 - (int)puVar3);
  }
  return piVar2;
LAB_00049144:
  FUN_000490a4(puVar13,puVar16,iVar11,extraout_r3,uVar10);
  piVar2 = (int *)((int)puVar13 - (int)puVar3);
  if ((int)piVar2 < 0x41) {
    return piVar2;
  }
  if (iVar11 == 0) goto LAB_00049176;
  puVar16 = puVar13;
  goto LAB_000490be;
}
