// 功能：实现 _M_grow_words：构造异常对象并抛出异常；调用 std::ios_base::_M_grow_words、__throw_ios_failure、__cxa_throw_bad_array_new_length、operator_new__、operator_delete__，使用字符串 "ios_base::_M_grow_words is not valid"，并访问全局量 LAB_0025345e，根据条件分支处理。
// 名称：_M_grow_words
// 地址：0x2533d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_grow_words(int, bool) */

ios_base * __thiscall std::ios_base::_M_grow_words(ios_base *this,int param_1,bool param_2)

{
  ios_base *piVar1;
  ios_base *piVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ios_base *piVar9;
  int iVar10;

  piVar9 = this + 0x24;
  if (param_1 < 8) {
    iVar10 = 8;
LAB_0025345e:
    *(ios_base **)(this + 0x68) = piVar9;
    *(int *)(this + 100) = iVar10;
    return piVar9 + param_1 * 8;
  }
  if (param_1 == 0x7fffffff) {
    uVar8 = *(uint *)(this + 0x14);
    *(uint *)(this + 0x14) = uVar8 | 1;
    if (((uVar8 | 1) & *(uint *)(this + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("ios_base::_M_grow_words is not valid");
    }
  }
  else {
    iVar10 = param_1 + 1;
    if (0xfffffff < iVar10) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    piVar1 = operator_new__(iVar10 * 8,(nothrow_t *)&nothrow);
    piVar5 = piVar1;
    if (piVar1 != (ios_base *)0x0) {
      do {
        *(undefined4 *)piVar5 = 0;
        *(undefined4 *)(piVar5 + 4) = 0;
        piVar5 = piVar5 + 8;
      } while (piVar1 + iVar10 * 8 != piVar5);
      iVar6 = *(int *)(this + 100);
      piVar5 = *(ios_base **)(this + 0x68);
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          piVar2 = piVar5 + iVar7;
          piVar4 = piVar1 + iVar7;
          uVar3 = *(undefined4 *)(piVar2 + 4);
          iVar7 = iVar7 + 8;
          *(undefined4 *)piVar4 = *(undefined4 *)piVar2;
          *(undefined4 *)(piVar4 + 4) = uVar3;
        } while (iVar6 << 3 != iVar7);
      }
      if (piVar5 == (ios_base *)0x0 || piVar5 == piVar9) {
        piVar9 = piVar1;
      }
      else {
        operator_delete__(piVar5);
        piVar9 = piVar1;
      }
      goto LAB_0025345e;
    }
    uVar8 = *(uint *)(this + 0x14);
    *(uint *)(this + 0x14) = uVar8 | 1;
    if (((uVar8 | 1) & *(uint *)(this + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("ios_base::_M_grow_words allocation failed");
    }
  }
  if (param_2) {
    *(undefined4 *)(this + 0x20) = 0;
  }
  else {
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return this + 0x1c;
}
