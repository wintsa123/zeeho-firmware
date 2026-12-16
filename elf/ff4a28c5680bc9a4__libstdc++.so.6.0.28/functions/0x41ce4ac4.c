// 功能：实现 xsputn：处理相关业务逻辑；调用 std::wfilebuf::xsputn、__throw_bad_cast、xsputn_2、wstreambuf::xsputn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xsputn
// 地址：0x41ce4ac4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::xsputn(wchar_t const*, int) */

int __thiscall std::wfilebuf::xsputn(wfilebuf *this,wchar_t *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(this + 0x40);
  if ((uVar4 & 0x10) != 0) {
    uVar4 = 1;
  }
  if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  uVar1 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
  if (((uVar1 & uVar4 & 1) != 0) && (this[0x65] == (wfilebuf)0x0)) {
    iVar2 = *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2;
    if ((this[0x66] == (wfilebuf)0x0) && (1 < *(uint *)(this + 0x60))) {
      iVar2 = *(uint *)(this + 0x60) - 1;
    }
    if (0x3ff < iVar2) {
      iVar2 = 0x400;
    }
    if (iVar2 <= param_2) {
      iVar5 = *(int *)(this + 0x14) - (int)*(char **)(this + 0x10) >> 2;
      iVar2 = __basic_file<char>::xsputn_2
                        ((__basic_file<char> *)(this + 0x38),*(char **)(this + 0x10),iVar5,
                         (char *)param_1,param_2);
      if (param_2 + iVar5 == iVar2) {
        iVar3 = *(int *)(this + 0x5c);
        *(int *)(this + 4) = iVar3;
        *(int *)(this + 8) = iVar3;
        *(int *)(this + 0xc) = iVar3;
        if (((*(int *)(this + 0x40) << 0x1b < 0) || (*(int *)(this + 0x40) << 0x1f < 0)) &&
           (1 < *(uint *)(this + 0x60))) {
          *(int *)(this + 0x14) = iVar3;
          *(int *)(this + 0x10) = iVar3;
          *(uint *)(this + 0x18) = iVar3 + (*(uint *)(this + 0x60) + 0x3fffffff) * 4;
        }
        else {
          *(undefined4 *)(this + 0x10) = 0;
          *(undefined4 *)(this + 0x14) = 0;
          *(undefined4 *)(this + 0x18) = 0;
        }
        this[0x66] = (wfilebuf)0x1;
      }
      if (iVar5 < iVar2) {
        iVar2 = iVar2 - iVar5;
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  iVar2 = wstreambuf::xsputn((wchar_t *)this,(int)param_1);
  return iVar2;
}
