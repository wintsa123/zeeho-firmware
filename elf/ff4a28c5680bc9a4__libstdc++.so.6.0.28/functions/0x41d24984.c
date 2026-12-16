// 功能：_List：预留存储容量。
// 名称：reserve
// 地址：0x41d24984
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::reserve(int, bool) */

void __thiscall std::filesystem::__cxx11::path::_List::reserve(_List *this,int param_1,bool param_2)

{
  _Impl *p_Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  path *ppVar7;
  path *ppVar8;
  path *this_00;
  int *piVar9;
  uint in_fpscr;
  double dVar10;
  _Impl *local_24;

  piVar9 = (int *)(*(uint *)this & 0xfffffffc);
  if (piVar9 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = piVar9[1];
  }
  if (iVar4 < param_1) {
    if (!param_2) {
      dVar10 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = (int)(longlong)(dVar10 * 1.5);
      if (param_1 < iVar4) {
        param_1 = iVar4;
      }
    }
    local_24 = operator_new(param_1 * 0x20 + 8);
    *(int *)((int)local_24 + 4) = param_1;
    *(int *)local_24 = 0;
    if ((piVar9 != (int *)0x0) && (iVar4 = *piVar9, iVar4 != 0)) {
      ppVar7 = (path *)(piVar9 + 2);
      if (ppVar7 != ppVar7 + iVar4 * 0x20) {
        piVar9 = piVar9 + 4;
        piVar6 = (int *)((int)local_24 + 0x10);
        this_00 = ppVar7;
        do {
          piVar6[-2] = (int)piVar6;
          if (*(int **)this_00 == piVar9) {
            iVar2 = piVar9[1];
            iVar3 = piVar9[2];
            iVar5 = piVar9[3];
            *piVar6 = *piVar9;
            piVar6[1] = iVar2;
            piVar6[2] = iVar3;
            piVar6[3] = iVar5;
          }
          else {
            piVar6[-2] = (int)*(int **)this_00;
            *piVar6 = *(int *)(this_00 + 8);
          }
          iVar2 = *(int *)(this_00 + 0x18);
          ppVar8 = this_00 + 0x20;
          piVar6[-1] = *(int *)(this_00 + 4);
          *(int **)this_00 = piVar9;
          piVar9 = piVar9 + 8;
          *(undefined4 *)(this_00 + 0x18) = 0;
          piVar6[4] = iVar2;
          *(undefined4 *)(this_00 + 4) = 0;
          this_00[8] = (path)0x0;
          _M_split_cmpts(this_00);
          piVar6[5] = *(int *)(this_00 + 0x1c);
          piVar6 = piVar6 + 8;
          this_00 = ppVar8;
        } while (ppVar7 + iVar4 * 0x20 != ppVar8);
      }
      *(int *)local_24 = iVar4;
    }
    p_Var1 = *(_Impl **)this;
    *(_Impl **)this = local_24;
    if (p_Var1 != (_Impl *)0x0) {
      local_24 = p_Var1;
      _Impl_deleter::operator()((_Impl_deleter *)&local_24,p_Var1);
    }
  }
  return;
}
