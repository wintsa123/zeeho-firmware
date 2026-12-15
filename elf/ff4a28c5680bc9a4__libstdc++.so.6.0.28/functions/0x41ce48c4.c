// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::wfilebuf::xsgetn、wstreambuf::xsgetn、wmemcpy、__errno_location、__throw_ios_failure，使用字符串 "basic_filebuf::xsgetn error reading the file"，并访问全局量 LAB_41ce493c，根据条件分支处理。
// 名称：xsgetn
// 地址：0x41ce48c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::xsgetn(wchar_t*, int) */

int __thiscall std::wfilebuf::xsgetn(wfilebuf *this,wchar_t *param_1,int param_2)

{
  size_t __n;
  wchar_t *pwVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  int iVar8;
  uint uVar9;

  if (this[0x74] == (wfilebuf)0x0) {
    iVar8 = 0;
    if (this[0x66] != (wfilebuf)0x0) {
      iVar4 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
      iVar8 = 0;
      if (iVar4 == -1) {
        return 0;
      }
      uVar6 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      this[0x66] = (wfilebuf)0x0;
      *(undefined4 *)(this + 4) = uVar6;
      *(undefined4 *)(this + 8) = uVar6;
      *(undefined4 *)(this + 0xc) = uVar6;
    }
  }
  else {
    if (param_2 < 1) {
      pwVar1 = *(wchar_t **)(this + 4);
      iVar8 = 0;
      pwVar7 = *(wchar_t **)(this + 8);
    }
    else {
      pwVar1 = *(wchar_t **)(this + 4);
      pwVar3 = *(wchar_t **)(this + 8);
      if (pwVar3 == pwVar1) {
        param_2 = param_2 + -1;
        pwVar7 = pwVar3 + 1;
        iVar8 = 1;
        *param_1 = *pwVar3;
        param_1 = param_1 + 1;
      }
      else {
        iVar8 = 0;
        pwVar7 = pwVar3;
      }
    }
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x70);
    iVar4 = *(int *)(this + 0x6c) + (uint)(pwVar7 != pwVar1) * 4;
    this[0x74] = (wfilebuf)0x0;
    *(int *)(this + 0x6c) = iVar4;
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
    *(int *)(this + 8) = iVar4;
  }
  uVar5 = *(uint *)(this + 0x60);
  if (uVar5 < 2) {
    uVar5 = 2;
  }
  if (param_2 <= (int)(uVar5 - 1)) {
LAB_41ce493c:
    iVar4 = wstreambuf::xsgetn((wstreambuf *)this,param_1,param_2);
    return iVar8 + iVar4;
  }
  if (*(int **)(this + 0x78) != (int *)0x0) {
    uVar9 = *(uint *)(this + 0x40);
    uVar5 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
    if ((uVar5 & (uVar9 & 0xf) >> 3) == 0) goto LAB_41ce493c;
    pwVar1 = *(wchar_t **)(this + 8);
    pwVar7 = param_1;
    if (pwVar1 != *(wchar_t **)(this + 0xc)) {
      iVar4 = (int)*(wchar_t **)(this + 0xc) - (int)pwVar1;
      pwVar7 = (wchar_t *)((int)param_1 + iVar4);
      __n = iVar4 >> 2;
      iVar8 = iVar8 + __n;
      param_2 = param_2 - __n;
      wmemcpy(param_1,pwVar1,__n);
      *(int *)(this + 8) = *(int *)(this + 8) + iVar4;
    }
    while (iVar4 = __basic_file<char>::xsgetn
                             ((__basic_file<char> *)(this + 0x38),(char *)pwVar7,param_2),
          iVar4 != -1) {
      if (iVar4 == 0) {
        if (param_2 != 0) {
          uVar6 = *(undefined4 *)(this + 0x5c);
          *(undefined4 *)(this + 0x10) = 0;
          *(undefined4 *)(this + 0x14) = 0;
          *(undefined4 *)(this + 0x18) = 0;
          this[0x65] = (wfilebuf)0x0;
          *(undefined4 *)(this + 4) = uVar6;
          *(undefined4 *)(this + 8) = uVar6;
          *(undefined4 *)(this + 0xc) = uVar6;
          return iVar8;
        }
LAB_41ce49ca:
        this[0x65] = (wfilebuf)0x1;
        return iVar8;
      }
      param_2 = param_2 - iVar4;
      iVar8 = iVar8 + iVar4;
      if (param_2 == 0) goto LAB_41ce49ca;
      pwVar7 = pwVar7 + iVar4;
    }
    piVar2 = __errno_location();
    __throw_ios_failure("basic_filebuf::xsgetn error reading the file",*piVar2);
  }
                    /* WARNING: Subroutine does not return */
  __throw_bad_cast();
}
