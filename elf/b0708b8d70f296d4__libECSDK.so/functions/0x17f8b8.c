// 功能：实现 pushValue：设置、写入或发送数据；调用 Json::BuiltStyledStreamWriter::pushValue、std::__ostream_insert<char,std::char_traits<char>>、FUN_0017cab8、operator_new、operator_delete，操作全局量 LAB_00180e24、LAB_00180cc8，根据条件分支处理，包含循环遍历。
// 名称：pushValue
// 地址：0x17f8b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::pushValue(std::__cxx11::string const&) */

void __thiscall
Json::BuiltStyledStreamWriter::pushValue(BuiltStyledStreamWriter *this,string *param_1)

{
  BuiltStyledStreamWriter *pBVar1;
  void *pvVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  if (-1 < (int)((uint)(byte)this[0x94] << 0x1f)) {
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this + 4),*(char **)param_1,*(int *)(param_1 + 4));
    return;
  }
  piVar8 = *(int **)(this + 0xc);
  if (piVar8 != *(int **)(this + 0x10)) {
    iVar9 = 0;
    if (piVar8 != (int *)0x0) {
      *piVar8 = (int)(piVar8 + 2);
      FUN_0017cab8(piVar8,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
      iVar9 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0xc) = iVar9 + 0x18;
    return;
  }
  pBVar1 = this + 8;
  iVar12 = (int)piVar8 - *(int *)pBVar1;
  iVar9 = *(int *)(this + 0xc) - *(int *)pBVar1 >> 3;
  uVar10 = iVar9 * -0x55555555;
  if (uVar10 == 0) {
    uVar14 = 1;
LAB_00180e24:
    uVar10 = uVar14 * 0x18;
  }
  else {
    uVar14 = iVar9 * 0x55555556;
    if (uVar14 < uVar10) {
      uVar10 = 0xfffffff0;
      uVar14 = 0xaaaaaaa;
    }
    else {
      if (uVar14 < 0xaaaaaab) {
        if (uVar14 == 0) {
          pvVar2 = (void *)0x0;
          goto LAB_00180cc8;
        }
        goto LAB_00180e24;
      }
      uVar14 = 0xaaaaaaa;
      uVar10 = 0xfffffff0;
    }
  }
  pvVar2 = operator_new(uVar10);
LAB_00180cc8:
  iVar9 = (int)pvVar2 + iVar12;
  if (iVar9 != 0) {
    iVar11 = *(int *)param_1;
    iVar6 = *(int *)(param_1 + 4);
    *(int *)((int)pvVar2 + iVar12) = iVar9 + 8;
    FUN_0017cab8(iVar9,iVar11,iVar6 + iVar11);
  }
  pvVar4 = pvVar2;
  if (*(int **)pBVar1 != piVar8) {
    piVar5 = *(int **)pBVar1 + 6;
    uVar10 = (int)piVar8 - (int)piVar5;
    piVar7 = (int *)((int)pvVar2 + 8);
    do {
      if (pvVar4 != (void *)0x0) {
        piVar7[-2] = (int)piVar7;
        piVar3 = piVar5 + -4;
        if ((int *)piVar5[-6] == piVar3) {
          iVar6 = piVar5[-3];
          iVar12 = piVar5[-2];
          iVar9 = piVar5[-1];
          *piVar7 = *piVar3;
          piVar7[1] = iVar6;
          piVar7[2] = iVar12;
          piVar7[3] = iVar9;
        }
        else {
          piVar7[-2] = piVar5[-6];
          *piVar7 = piVar5[-4];
        }
        piVar7[-1] = piVar5[-5];
        piVar5[-6] = (int)piVar3;
        piVar5[-5] = 0;
        *(undefined1 *)(piVar5 + -4) = 0;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      piVar5 = piVar5 + 6;
      piVar7 = piVar7 + 6;
    } while (pvVar4 != (void *)((int)pvVar2 + (((uVar10 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18)
            );
  }
  iVar9 = (int)pvVar4 + 0x18;
  if (*(int **)(this + 0xc) != piVar8) {
    piVar8 = piVar8 + 6;
    piVar7 = (int *)((int)pvVar4 + 0x20);
    uVar10 = ((uint)((int)*(int **)(this + 0xc) - (int)piVar8) >> 3) * 0xaaaaaab & 0x1fffffff;
    iVar12 = iVar9;
    do {
      if (iVar12 != 0) {
        piVar5 = (int *)piVar8[-6];
        piVar3 = piVar8 + -4;
        piVar7[-2] = (int)piVar7;
        if (piVar5 == piVar3) {
          iVar13 = piVar8[-3];
          iVar11 = piVar8[-2];
          *piVar7 = *piVar3;
          iVar6 = piVar8[-1];
          piVar7[1] = iVar13;
          piVar7[2] = iVar11;
          piVar7[3] = iVar6;
        }
        else {
          piVar7[-2] = (int)piVar5;
          *piVar7 = piVar8[-4];
        }
        piVar8[-6] = (int)piVar3;
        iVar6 = piVar8[-5];
        *(undefined1 *)(piVar8 + -4) = 0;
        piVar8[-5] = 0;
        piVar7[-1] = iVar6;
      }
      iVar12 = iVar12 + 0x18;
      piVar8 = piVar8 + 6;
      piVar7 = piVar7 + 6;
    } while (iVar12 != (int)pvVar4 + uVar10 * 0x18 + 0x30);
    piVar8 = *(int **)(this + 0xc);
    iVar9 = iVar9 + (uVar10 + 1) * 0x18;
  }
  piVar7 = *(int **)pBVar1;
  if (piVar7 != piVar8) {
    piVar5 = piVar7 + 2;
    do {
      if ((int *)piVar5[-2] != piVar5) {
        operator_delete((int *)piVar5[-2]);
      }
      piVar7 = piVar7 + 6;
      piVar5 = piVar5 + 6;
    } while (piVar8 != piVar7);
    piVar8 = *(int **)pBVar1;
  }
  if (piVar8 != (int *)0x0) {
    operator_delete(piVar8);
  }
  *(void **)pBVar1 = pvVar2;
  *(int *)(this + 0xc) = iVar9;
  *(void **)(this + 0x10) = (void *)((int)pvVar2 + uVar14 * 0x18);
  return;
}
