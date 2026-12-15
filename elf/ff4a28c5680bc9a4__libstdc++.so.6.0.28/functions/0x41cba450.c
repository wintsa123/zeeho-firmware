// 功能：实现 _M_grow_words：构造异常对象并抛出异常；调用 std::ios_base::_M_grow_words、__throw_ios_failure、__cxa_throw_bad_array_new_length、operator_new__、operator_delete__，使用字符串 "ios_base::_M_grow_words is not valid"，并访问全局量 LAB_41cba4e2，根据条件分支处理。
// 名称：_M_grow_words
// 地址：0x41cba450
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_grow_words(int, bool) */

ios_base * __thiscall std::ios_base::_M_grow_words(ios_base *this,int param_1,bool param_2)

{
  ios_base *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  ios_base *piVar5;
  int iVar6;
  uint uVar7;
  ios_base *piVar8;
  int iVar9;
  int iVar10;

  if (0x7ffffffe < (uint)param_1) {
    pcVar2 = "ios_base::_M_grow_words is not valid";
LAB_41cba4e2:
    uVar7 = *(uint *)(this + 0x14);
    *(uint *)(this + 0x14) = uVar7 | 1;
    if (((uVar7 | 1) & *(uint *)(this + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure(pcVar2);
    }
    if (param_2) {
      *(undefined4 *)(this + 0x20) = 0;
    }
    else {
      *(undefined4 *)(this + 0x1c) = 0;
    }
    return this + 0x1c;
  }
  piVar8 = this + 0x24;
  if (param_1 < 8) {
    iVar9 = 8;
  }
  else {
    iVar9 = param_1 + 1;
    if (0xfffffff < iVar9) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    piVar1 = operator_new__(iVar9 * 8,(nothrow_t *)&nothrow);
    pcVar2 = "ios_base::_M_grow_words allocation failed";
    if (piVar1 == (ios_base *)0x0) goto LAB_41cba4e2;
    piVar5 = piVar1;
    do {
      *(undefined4 *)piVar5 = 0;
      *(undefined4 *)(piVar5 + 4) = 0;
      piVar5 = piVar5 + 8;
    } while (piVar1 + iVar9 * 8 != piVar5);
    iVar10 = *(int *)(this + 100);
    piVar5 = *(ios_base **)(this + 0x68);
    if (0 < iVar10) {
      iVar4 = 0;
      do {
        iVar6 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        uVar3 = *(undefined4 *)(piVar5 + iVar6 + 4);
        *(undefined4 *)(piVar1 + iVar6) = *(undefined4 *)(piVar5 + iVar6);
        *(undefined4 *)(piVar1 + iVar6 + 4) = uVar3;
      } while (iVar4 != iVar10);
    }
    if (piVar5 == piVar8 || piVar5 == (ios_base *)0x0) {
      piVar8 = piVar1;
    }
    else {
      operator_delete__(piVar5);
      piVar8 = piVar1;
    }
  }
  *(ios_base **)(this + 0x68) = piVar8;
  *(int *)(this + 100) = iVar9;
  return piVar8 + param_1 * 8;
}
