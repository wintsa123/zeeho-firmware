// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x3c4ec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,
   std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>
   >::push_back(google::protobuf::compiler::CommandLineInterface::OutputDirective const&) */

void __thiscall
std::
vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
::push_back(vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
            *this,OutputDirective *param_1)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int unaff_r11;
  int *piVar16;
  int iVar17;
  uint uStack_34;

  piVar10 = *(int **)(this + 4);
  if (piVar10 != *(int **)(this + 8)) {
    iVar5 = *(int *)(param_1 + 4);
    *piVar10 = (int)(piVar10 + 2);
    __cxx11::string::_M_construct<char*>(piVar10,*(int *)param_1,iVar5 + *(int *)param_1,0);
    iVar17 = *(int *)(param_1 + 0x18);
    iVar6 = *(int *)(param_1 + 0x20);
    piVar10[7] = (int)(piVar10 + 9);
    iVar5 = *(int *)(param_1 + 0x1c);
    piVar10[6] = iVar17;
    __cxx11::string::_M_construct<char*>(piVar10 + 7,iVar5,iVar6 + iVar5,0);
    iVar5 = *(int *)(param_1 + 0x38);
    piVar10[0xd] = (int)(piVar10 + 0xf);
    __cxx11::string::_M_construct<char*>
              (piVar10 + 0xd,*(int *)(param_1 + 0x34),iVar5 + *(int *)(param_1 + 0x34),0);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x4c;
    return;
  }
  piVar15 = *(int **)this;
  piVar12 = *(int **)(this + 4);
  iVar5 = (int)piVar12 - (int)piVar15 >> 2;
  uVar2 = 0x1af286b;
  uVar7 = iVar5 * 0x286bca1b;
  if (uVar7 == 0x1af286b) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar2 = extraout_r1;
LAB_0003c2b6:
    if (uVar2 <= uStack_34) {
      uStack_34 = uVar2;
    }
    uVar2 = uStack_34 * 0x4c;
  }
  else if (uVar7 == 0) {
    uVar2 = 0x4c;
    unaff_r11 = (int)piVar10 - (int)piVar15;
    uStack_34 = 1;
  }
  else {
    uStack_34 = iVar5 * 0x50d79436;
    if (uVar7 <= (uint)(iVar5 * 0x50d79436)) {
      unaff_r11 = (int)piVar10 - (int)piVar15;
      if (uStack_34 == 0) {
        pvVar1 = (void *)0x0;
        goto LAB_0003bffa;
      }
      goto LAB_0003c2b6;
    }
    uVar2 = 0x7fffffc4;
    uStack_34 = 0x1af286b;
    unaff_r11 = (int)piVar10 - (int)piVar15;
  }
  pvVar1 = operator_new(uVar2);
LAB_0003bffa:
  iVar17 = (int)pvVar1 + unaff_r11;
  iVar5 = *(int *)param_1;
  iVar6 = *(int *)(param_1 + 4);
  *(int *)((int)pvVar1 + unaff_r11) = iVar17 + 8;
  __cxx11::string::_M_construct<char*>(iVar17,iVar5,iVar6 + iVar5,0);
  iVar6 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x1c);
  *(int *)(iVar17 + 0x1c) = iVar17 + 0x24;
  *(undefined4 *)(iVar17 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  __cxx11::string::_M_construct<char*>(iVar17 + 0x1c,iVar5,iVar6 + iVar5,0);
  iVar5 = *(int *)(param_1 + 0x34);
  iVar6 = *(int *)(param_1 + 0x38);
  *(int *)(iVar17 + 0x34) = iVar17 + 0x3c;
  __cxx11::string::_M_construct<char*>(iVar17 + 0x34,iVar5,iVar6 + iVar5,0);
  if (piVar10 == piVar15) {
    pvVar4 = pvVar1;
  }
  else {
    piVar9 = piVar15 + 9;
    piVar11 = (int *)((int)pvVar1 + 8);
    piVar3 = piVar15 + 2;
    uVar2 = ((uint)((int)piVar10 + (-0x4c - (int)piVar15)) >> 2) * 0x286bca1b & 0x3fffffff;
    do {
      piVar11[-2] = (int)piVar11;
      if ((int *)piVar3[-2] == piVar3) {
        iVar5 = piVar3[1];
        iVar6 = piVar3[2];
        iVar17 = piVar3[3];
        *piVar11 = *piVar3;
        piVar11[1] = iVar5;
        piVar11[2] = iVar6;
        piVar11[3] = iVar17;
      }
      else {
        piVar11[-2] = piVar3[-2];
        *piVar11 = *piVar3;
      }
      iVar5 = piVar3[4];
      piVar11[-1] = piVar3[-1];
      piVar3[-2] = (int)piVar3;
      piVar3[-1] = 0;
      *(undefined1 *)piVar3 = 0;
      piVar11[5] = (int)(piVar11 + 7);
      piVar8 = (int *)piVar3[5];
      piVar11[4] = iVar5;
      if (piVar8 == piVar9) {
        iVar5 = piVar9[1];
        iVar6 = piVar9[2];
        iVar17 = piVar9[3];
        piVar11[7] = *piVar9;
        piVar11[8] = iVar5;
        piVar11[9] = iVar6;
        piVar11[10] = iVar17;
      }
      else {
        piVar11[5] = (int)piVar8;
        piVar11[7] = piVar3[7];
      }
      piVar11[6] = piVar3[6];
      piVar3[5] = (int)piVar9;
      piVar3[6] = 0;
      *(undefined1 *)(piVar3 + 7) = 0;
      piVar11[0xb] = (int)(piVar11 + 0xd);
      piVar8 = (int *)piVar3[0xb];
      if (piVar8 == piVar3 + 0xd) {
        iVar17 = piVar8[1];
        iVar5 = piVar8[2];
        iVar6 = piVar8[3];
        piVar11[0xd] = *piVar8;
        piVar11[0xe] = iVar17;
        piVar11[0xf] = iVar5;
        piVar11[0x10] = iVar6;
      }
      else {
        piVar11[0xb] = (int)piVar8;
        piVar11[0xd] = piVar3[0xd];
      }
      piVar8 = (int *)piVar3[5];
      piVar11[0xc] = piVar3[0xc];
      if (piVar8 != piVar9) {
        operator_delete(piVar8);
      }
      if ((int *)piVar3[-2] != piVar3) {
        operator_delete((int *)piVar3[-2]);
      }
      piVar11 = piVar11 + 0x13;
      piVar3 = piVar3 + 0x13;
      piVar9 = piVar9 + 0x13;
    } while (piVar11 != (int *)((int)pvVar1 + uVar2 * 0x4c + 0x54));
    pvVar4 = (void *)(uVar2 * 0x4c + 0x4c + (int)pvVar1);
  }
  iVar5 = (int)pvVar4 + 0x4c;
  if (piVar10 != piVar12) {
    piVar9 = piVar10 + 0xf;
    piVar3 = piVar10;
    piVar11 = (int *)((int)pvVar4 + 0x54);
    do {
      piVar8 = (int *)piVar9[-0xf];
      piVar16 = piVar3 + 2;
      piVar11[-2] = (int)piVar11;
      if (piVar8 == piVar16) {
        iVar14 = piVar3[3];
        iVar17 = piVar3[4];
        *piVar11 = *piVar16;
        iVar6 = piVar3[5];
        piVar11[1] = iVar14;
        piVar11[2] = iVar17;
        piVar11[3] = iVar6;
      }
      else {
        iVar6 = piVar9[-0xd];
        piVar11[-2] = (int)piVar8;
        *piVar11 = iVar6;
      }
      piVar13 = piVar3 + 9;
      iVar6 = piVar9[-9];
      piVar9[-0xf] = (int)piVar16;
      piVar11[-1] = piVar9[-0xe];
      piVar8 = (int *)piVar9[-8];
      *(undefined1 *)(piVar9 + -0xd) = 0;
      piVar9[-0xe] = 0;
      piVar11[4] = iVar6;
      piVar11[5] = (int)(piVar11 + 7);
      if (piVar8 == piVar13) {
        iVar14 = piVar3[10];
        iVar17 = piVar3[0xb];
        piVar11[7] = *piVar13;
        iVar6 = piVar3[0xc];
        piVar11[8] = iVar14;
        piVar11[9] = iVar17;
        piVar11[10] = iVar6;
      }
      else {
        iVar6 = piVar9[-6];
        piVar11[5] = (int)piVar8;
        piVar11[7] = iVar6;
      }
      piVar8 = (int *)piVar9[-2];
      piVar9[-8] = (int)piVar13;
      *(undefined1 *)(piVar9 + -6) = 0;
      piVar11[6] = piVar9[-7];
      piVar9[-7] = 0;
      piVar11[0xb] = (int)(piVar11 + 0xd);
      if (piVar8 == piVar9) {
        iVar14 = piVar9[1];
        iVar17 = piVar9[2];
        piVar11[0xd] = *piVar9;
        iVar6 = piVar9[3];
        piVar11[0xe] = iVar14;
        piVar11[0xf] = iVar17;
        piVar11[0x10] = iVar6;
      }
      else {
        iVar6 = *piVar9;
        piVar11[0xb] = (int)piVar8;
        piVar11[0xd] = iVar6;
      }
      piVar8 = piVar9 + -1;
      piVar3 = piVar3 + 0x13;
      piVar9 = piVar9 + 0x13;
      piVar11[0xc] = *piVar8;
      piVar11 = piVar11 + 0x13;
    } while (piVar3 != piVar12);
    iVar5 = iVar5 + (((uint)((int)piVar3 + (-0x4c - (int)piVar10)) >> 2) * 0x286bca1b & 0x3fffffff)
                    * 0x4c + 0x4c;
  }
  if (piVar15 != (int *)0x0) {
    operator_delete(piVar15);
  }
  *(void **)this = pvVar1;
  *(int *)(this + 4) = iVar5;
  *(void **)(this + 8) = (void *)(uStack_34 * 0x4c + (int)pvVar1);
  return;
}
