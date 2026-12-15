// 功能：实现 copyfmt：构造异常对象并抛出异常；调用 block、std::ios::copyfmt、__cxa_throw_bad_array_new_length、operator_new__、DataMemoryBarrier，操作全局量 LAB_0023a38e，根据条件分支处理，包含循环遍历。
// 名称：copyfmt
// 地址：0x23a1d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023a342) */
/* std::ios::copyfmt(std::ios const&) */

ios * __thiscall std::ios::copyfmt(ios *this,ios *param_1)

{
  ios iVar1;
  ios iVar2;
  int iVar3;
  ios *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  ios *piVar10;
  int iVar11;
  ctype<char> *pcVar12;
  int iVar13;
  bool bVar14;
  locale alStack_24 [8];

  if (this != param_1) {
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 < 9) {
      piVar10 = this + 0x24;
    }
    else {
      if (0xfffffff < iVar3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      piVar10 = operator_new__(iVar3 << 3);
      iVar3 = *(int *)(param_1 + 100) + -1;
      piVar4 = piVar10;
      if (-1 < iVar3) {
        do {
          *(undefined4 *)piVar4 = 0;
          *(undefined4 *)(piVar4 + 4) = 0;
          bVar14 = iVar3 != 0;
          iVar3 = iVar3 + -1;
          piVar4 = piVar4 + 8;
        } while (bVar14);
      }
    }
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 != 0) {
      piVar9 = (int *)(iVar3 + 0xc);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        bVar14 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar14);
      *piVar9 = *piVar9 + 1;
      DataMemoryBarrier(0x1b);
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    piVar4 = *(ios **)(this + 0x68);
    if (piVar4 != this + 0x24) {
      if (piVar4 != (ios *)0x0) {
        operator_delete__(piVar4);
      }
      *(undefined4 *)(this + 0x68) = 0;
    }
    ios_base::_M_dispose_callbacks((ios_base *)this);
    iVar11 = *(int *)(param_1 + 100);
    *(int *)(this + 0x18) = iVar3;
    if (0 < iVar11) {
      iVar13 = *(int *)(param_1 + 0x68);
      iVar3 = 0;
      do {
        puVar5 = (undefined4 *)(iVar13 + iVar3);
        piVar4 = piVar10 + iVar3;
        uVar6 = puVar5[1];
        iVar3 = iVar3 + 8;
        *(undefined4 *)piVar4 = *puVar5;
        *(undefined4 *)(piVar4 + 4) = uVar6;
      } while (iVar3 != iVar11 * 8);
    }
    *(int *)(this + 100) = iVar11;
    iVar2 = param_1[0x75];
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(param_1 + 4);
    *(ios **)(this + 0x68) = piVar10;
    *(undefined4 *)(this + 0xc) = uVar6;
    *(undefined4 *)(this + 0x70) = uVar7;
    *(undefined4 *)(this + 4) = uVar8;
    if (iVar2 == (ios)0x0) {
      pcVar12 = *(ctype<char> **)(param_1 + 0x7c);
      if (pcVar12 == (ctype<char> *)0x0) goto LAB_0023a38e;
      if (pcVar12[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar12);
        if (*(code **)(*(int *)pcVar12 + 0x18) == ctype<char>::do_widen) {
          iVar2 = (ios)0x20;
        }
        else {
          iVar2 = (ios)(**(code **)(*(int *)pcVar12 + 0x18))(pcVar12,0x20);
        }
      }
      else {
        iVar2 = *(ios *)(pcVar12 + 0x3d);
      }
      param_1[0x74] = iVar2;
      param_1[0x75] = (ios)0x1;
      iVar1 = this[0x75];
    }
    else {
      iVar1 = this[0x75];
      iVar2 = param_1[0x74];
    }
    if (iVar1 == (ios)0x0) {
      pcVar12 = *(ctype<char> **)(this + 0x7c);
      if (pcVar12 == (ctype<char> *)0x0) {
LAB_0023a38e:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (pcVar12[0x1c] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar12);
        if (*(code **)(*(int *)pcVar12 + 0x18) != ctype<char>::do_widen) {
          (**(code **)(*(int *)pcVar12 + 0x18))(pcVar12,0x20);
        }
      }
      this[0x75] = (ios)0x1;
    }
    this[0x74] = iVar2;
    locale::locale(alStack_24,(locale *)(param_1 + 0x6c));
    locale::operator=((locale *)(this + 0x6c),alStack_24);
    locale::~locale(alStack_24);
    _M_cache_locale(this,(locale *)(this + 0x6c));
    ios_base::_M_call_callbacks((ios_base *)this,2);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    clear(this,*(undefined4 *)(this + 0x14));
  }
  return this;
}
