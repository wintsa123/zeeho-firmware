// 功能：实现 pushValue：设置、写入或发送数据；调用 Json::StyledStreamWriter::pushValue、std::__ostream_insert<char,std::char_traits<char>>、FUN_0017cab8、operator_new、operator_delete，操作全局量 LAB_00180e24、LAB_00180cc8，根据条件分支处理，包含循环遍历。
// 名称：pushValue
// 地址：0x17f264
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::pushValue(std::__cxx11::string const&) */

void __thiscall Json::StyledStreamWriter::pushValue(StyledStreamWriter *this,string *param_1)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (-1 < (int)((uint)(byte)this[0x44] << 0x1f)) {
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this + 0xc),*(char **)param_1,*(int *)(param_1 + 4));
    return;
  }
  piVar9 = *(int **)(this + 4);
  if (piVar9 != *(int **)(this + 8)) {
    iVar10 = 0;
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)(piVar9 + 2);
      FUN_0017cab8(piVar9,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
      iVar10 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar10 + 0x18;
    return;
  }
  iVar11 = (int)piVar9 - *(int *)this;
  iVar10 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar7 = iVar10 * -0x55555555;
  if (uVar7 == 0) {
    uVar13 = 1;
LAB_00180e24:
    uVar7 = uVar13 * 0x18;
  }
  else {
    uVar13 = iVar10 * 0x55555556;
    if (uVar13 < uVar7) {
      uVar7 = 0xfffffff0;
      uVar13 = 0xaaaaaaa;
    }
    else {
      if (uVar13 < 0xaaaaaab) {
        if (uVar13 == 0) {
          pvVar1 = (void *)0x0;
          goto LAB_00180cc8;
        }
        goto LAB_00180e24;
      }
      uVar13 = 0xaaaaaaa;
      uVar7 = 0xfffffff0;
    }
  }
  pvVar1 = operator_new(uVar7);
LAB_00180cc8:
  iVar10 = (int)pvVar1 + iVar11;
  if (iVar10 != 0) {
    iVar8 = *(int *)param_1;
    iVar5 = *(int *)(param_1 + 4);
    *(int *)((int)pvVar1 + iVar11) = iVar10 + 8;
    FUN_0017cab8(iVar10,iVar8,iVar5 + iVar8);
  }
  pvVar3 = pvVar1;
  if (*(int **)this != piVar9) {
    piVar4 = *(int **)this + 6;
    uVar7 = (int)piVar9 - (int)piVar4;
    piVar6 = (int *)((int)pvVar1 + 8);
    do {
      if (pvVar3 != (void *)0x0) {
        piVar6[-2] = (int)piVar6;
        piVar2 = piVar4 + -4;
        if ((int *)piVar4[-6] == piVar2) {
          iVar5 = piVar4[-3];
          iVar11 = piVar4[-2];
          iVar10 = piVar4[-1];
          *piVar6 = *piVar2;
          piVar6[1] = iVar5;
          piVar6[2] = iVar11;
          piVar6[3] = iVar10;
        }
        else {
          piVar6[-2] = piVar4[-6];
          *piVar6 = piVar4[-4];
        }
        piVar6[-1] = piVar4[-5];
        piVar4[-6] = (int)piVar2;
        piVar4[-5] = 0;
        *(undefined1 *)(piVar4 + -4) = 0;
      }
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      piVar4 = piVar4 + 6;
      piVar6 = piVar6 + 6;
    } while (pvVar3 != (void *)((int)pvVar1 + (((uVar7 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18))
    ;
  }
  iVar10 = (int)pvVar3 + 0x18;
  if (*(int **)(this + 4) != piVar9) {
    piVar9 = piVar9 + 6;
    piVar6 = (int *)((int)pvVar3 + 0x20);
    uVar7 = ((uint)((int)*(int **)(this + 4) - (int)piVar9) >> 3) * 0xaaaaaab & 0x1fffffff;
    iVar11 = iVar10;
    do {
      if (iVar11 != 0) {
        piVar4 = (int *)piVar9[-6];
        piVar2 = piVar9 + -4;
        piVar6[-2] = (int)piVar6;
        if (piVar4 == piVar2) {
          iVar12 = piVar9[-3];
          iVar8 = piVar9[-2];
          *piVar6 = *piVar2;
          iVar5 = piVar9[-1];
          piVar6[1] = iVar12;
          piVar6[2] = iVar8;
          piVar6[3] = iVar5;
        }
        else {
          piVar6[-2] = (int)piVar4;
          *piVar6 = piVar9[-4];
        }
        piVar9[-6] = (int)piVar2;
        iVar5 = piVar9[-5];
        *(undefined1 *)(piVar9 + -4) = 0;
        piVar9[-5] = 0;
        piVar6[-1] = iVar5;
      }
      iVar11 = iVar11 + 0x18;
      piVar9 = piVar9 + 6;
      piVar6 = piVar6 + 6;
    } while (iVar11 != (int)pvVar3 + uVar7 * 0x18 + 0x30);
    piVar9 = *(int **)(this + 4);
    iVar10 = iVar10 + (uVar7 + 1) * 0x18;
  }
  piVar6 = *(int **)this;
  if (piVar6 != piVar9) {
    piVar4 = piVar6 + 2;
    do {
      if ((int *)piVar4[-2] != piVar4) {
        operator_delete((int *)piVar4[-2]);
      }
      piVar6 = piVar6 + 6;
      piVar4 = piVar4 + 6;
    } while (piVar9 != piVar6);
    piVar9 = *(int **)this;
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar10;
  *(void **)(this + 8) = (void *)((int)pvVar1 + uVar13 * 0x18);
  return;
}
