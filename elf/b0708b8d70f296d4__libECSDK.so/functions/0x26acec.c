// 功能：实现 xsputn：处理相关业务逻辑；调用 std::wfilebuf::xsputn、__throw_bad_cast、xsputn_2、wmemcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsputn
// 地址：0x26acec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::xsputn(wchar_t const*, int) */

int __thiscall std::wfilebuf::xsputn(wfilebuf *this,wchar_t *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  wchar_t *__s1;
  code *pcVar3;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  size_t __n;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r7;

  uVar6 = *(uint *)(this + 0x40);
  if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  bVar1 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
  uVar4 = extraout_r3;
  if (((bVar1 & (uVar6 & 0x11) != 0) != 0) && (uVar4 = (uint)(byte)this[0x65], uVar4 == 0)) {
    uVar4 = *(int *)(this + 0x18) - *(int *)(this + 0x14) >> 2;
    if ((this[0x66] == (wfilebuf)0x0) && (1 < *(uint *)(this + 0x60))) {
      uVar4 = *(uint *)(this + 0x60) - 1;
    }
    if (0x3ff < (int)uVar4) {
      uVar4 = 0x400;
    }
    if ((int)uVar4 <= param_2) {
      iVar7 = *(int *)(this + 0x14) - (int)*(char **)(this + 0x10) >> 2;
      iVar2 = __basic_file<char>::xsputn_2
                        ((__basic_file<char> *)(this + 0x38),*(char **)(this + 0x10),iVar7,
                         (char *)param_1,param_2);
      if (param_2 + iVar7 == iVar2) {
        iVar5 = *(int *)(this + 0x5c);
        *(int *)(this + 4) = iVar5;
        *(int *)(this + 8) = iVar5;
        *(int *)(this + 0xc) = iVar5;
        if (((*(int *)(this + 0x40) << 0x1b < 0) || (*(int *)(this + 0x40) << 0x1f < 0)) &&
           (1 < *(uint *)(this + 0x60))) {
          *(int *)(this + 0x14) = iVar5;
          *(int *)(this + 0x10) = iVar5;
          *(uint *)(this + 0x18) = iVar5 + (*(uint *)(this + 0x60) + 0x3fffffff) * 4;
        }
        else {
          *(undefined4 *)(this + 0x10) = 0;
          *(undefined4 *)(this + 0x14) = 0;
          *(undefined4 *)(this + 0x18) = 0;
        }
        this[0x66] = (wfilebuf)0x1;
      }
      if (iVar7 < iVar2) {
        iVar2 = iVar2 - iVar7;
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  if (param_2 < 1) {
    return 0;
  }
  iVar2 = 0;
  while( true ) {
    __s1 = *(wchar_t **)(this + 0x14);
    __n = (int)*(wchar_t **)(this + 0x18) - (int)__s1 >> 2;
    if (*(wchar_t **)(this + 0x18) != __s1) {
      if (param_2 - iVar2 <= (int)__n) {
        __n = param_2 - iVar2;
      }
      iVar2 = iVar2 + __n;
      if (__n != 0) {
        wmemcpy(__s1,param_1,__n);
        __s1 = *(wchar_t **)(this + 0x14);
      }
      *(wchar_t **)(this + 0x14) = __s1 + __n;
      if (param_2 <= iVar2) {
        return iVar2;
      }
      param_1 = param_1 + __n;
    }
    pcVar3 = *(code **)(*(int *)this + 0x34);
    if (pcVar3 == wstreambuf::overflow) {
      return iVar2;
    }
    iVar7 = (*pcVar3)(this,*param_1,pcVar3,wstreambuf::overflow,uVar4,unaff_r4,unaff_r5,unaff_r6,
                      unaff_r7);
    param_1 = param_1 + 1;
    if (iVar7 == -1) break;
    iVar2 = iVar2 + 1;
    if (param_2 <= iVar2) {
      return iVar2;
    }
  }
  return iVar2;
}
