// 功能：实现 operator/=：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::TEMPNAMEPLACEHOLDERVALUE、has_root_directory、has_filename、std::__cxx11::string::reserve、VectorSignedToFloat，使用字符串 "basic_string::append"，并访问全局量 LAB_41d26434，根据条件分支处理。
// 名称：operator/=
// 地址：0x41d263c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::__cxx11::path const&)
    */

path * __thiscall std::filesystem::__cxx11::path::operator/=(path *this,path *param_1)

{
  path *ppVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  char *pcVar14;
  uint in_fpscr;
  double dVar15;

  iVar2 = has_root_directory(param_1);
  if ((iVar2 != 0) || (*(int *)(this + 4) == 0)) {
    ppVar1 = (path *)operator=(this,param_1);
    return ppVar1;
  }
  iVar2 = has_filename(this);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      return this;
    }
    uVar12 = 0;
    pcVar14 = (char *)0x0;
  }
  else {
    uVar12 = 1;
    iVar2 = *(int *)(param_1 + 4);
    pcVar14 = "/";
  }
  uVar3 = *(uint *)(this + 4);
  uVar8 = *(uint *)(this + 0x18);
  iVar4 = 0;
  if ((int *)(uVar8 & 0xfffffffc) != (int *)0x0) {
    iVar4 = *(int *)(uVar8 & 0xfffffffc);
  }
  uVar5 = uVar8 & 3;
  if ((uVar5 != 0) && (iVar4 = 0, uVar3 != 0)) {
    iVar4 = 1;
  }
  if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
    piVar6 = (int *)(*(uint *)(param_1 + 0x18) & 0xfffffffc);
    if (piVar6 != (int *)0x0) {
      iVar4 = iVar4 + *piVar6;
    }
LAB_41d26434:
    if (uVar5 == 0) {
      iVar9 = *(int *)(uVar8 + 4);
      if (iVar9 < iVar4) goto LAB_41d2643e;
    }
  }
  else {
    if (uVar12 != 0 || iVar2 != 0) {
      iVar4 = iVar4 + 1;
      goto LAB_41d26434;
    }
    if ((uVar5 != 0) || (iVar9 = *(int *)(uVar8 + 4), iVar4 <= iVar9)) {
      std::__cxx11::string::reserve((string *)this,uVar3);
      goto LAB_41d2647a;
    }
LAB_41d2643e:
    dVar15 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    iVar9 = (int)(longlong)(dVar15 * 1.5);
    if (iVar4 < iVar9) {
      iVar4 = iVar9;
    }
  }
  std::__cxx11::string::reserve((string *)this,iVar2 + uVar12 + uVar3);
  if (0x3fffffffU - *(int *)(this + 4) < uVar12) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
LAB_41d2647a:
  std::__cxx11::string::_M_append((string *)this,pcVar14,uVar12);
  iVar9 = *(int *)(this + 4);
  std::__cxx11::string::_M_append((string *)this,*(char **)param_1,*(uint *)(param_1 + 4));
  *(uint *)(this + 0x18) = *(uint *)(this + 0x18) & 0xfffffffc;
  _List::reserve((_List *)(this + 0x18),iVar4,false);
  piVar13 = *(int **)(this + 0x18);
  iVar2 = *piVar13;
  piVar10 = piVar13 + iVar2 * 8 + 2;
  piVar6 = piVar10;
  if (uVar5 == 0) {
    piVar10 = piVar13 + iVar2 * 8 + -6;
    if (piVar10[1] == 0) {
      if ((_Impl *)piVar10[6] != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)(piVar10 + 6),(_Impl *)piVar10[6]);
      }
      if ((int *)piVar13[iVar2 * 8 + -6] != piVar10 + 2) {
        operator_delete((int *)piVar13[iVar2 * 8 + -6]);
      }
      *piVar13 = *piVar13 + -1;
      piVar6 = piVar10;
    }
  }
  else if (uVar3 != 0) {
    iVar4 = *(int *)this;
    piVar13[iVar2 * 8 + 2] = (int)(piVar10 + 2);
    piVar6 = piVar10 + 8;
    std::__cxx11::string::_M_construct<char_const*>(piVar10,iVar4,iVar4 + uVar3,0);
    _List::_List((_List *)(piVar10 + 6));
    piVar10[7] = 0;
    piVar10[6] = piVar10[6] & 0xfffffffcU | uVar5;
    **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
  }
  piVar10 = *(int **)(param_1 + 0x18);
  if (((uint)piVar10 & 3) == 0) {
    iVar2 = *piVar10;
    for (piVar13 = piVar10 + 2; piVar10 + iVar2 * 8 + 2 != piVar13; piVar13 = piVar13 + 8) {
      iVar4 = *piVar13;
      iVar7 = piVar13[1];
      iVar11 = piVar13[7];
      *piVar6 = (int)(piVar6 + 2);
      std::__cxx11::string::_M_construct<char_const*>(piVar6,iVar4,iVar7 + iVar4,0);
      _List::_List((_List *)(piVar6 + 6));
      piVar6[7] = iVar11 + iVar9;
      piVar6[6] = piVar6[6] | 3;
      **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
      piVar6 = piVar6 + 8;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (uVar12 != 0 || iVar2 != 0) {
      iVar4 = *(int *)param_1;
      *piVar6 = (int)(piVar6 + 2);
      std::__cxx11::string::_M_construct<char_const*>(piVar6,iVar4,iVar2 + iVar4,0);
      _List::_List((_List *)(piVar6 + 6));
      piVar6[7] = iVar9;
      piVar6[6] = piVar6[6] & 0xfffffffcU | (uint)piVar10 & 3;
      **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
    }
  }
  return this;
}
