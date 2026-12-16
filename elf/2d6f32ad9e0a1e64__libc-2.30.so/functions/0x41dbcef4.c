// 功能：实现 _IO_wfile_xsputn：处理相关业务逻辑；调用 wmempcpy、_IO_wdefault_xsputn、_IO_wdo_write，操作全局量 LAB_41dbcf84、LAB_41dbcf1c，根据条件分支处理，包含循环遍历。
// 名称：_IO_wfile_xsputn
// 地址：0x41dbcef4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_wfile_xsputn(uint *param_1,wchar_t *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar6;
  wchar_t *pwVar5;
  uint __n;
  uint uVar7;

  if (param_3 == 0) {
    return 0;
  }
  uVar7 = param_1[0x17];
  pwVar2 = *(wchar_t **)(uVar7 + 0x10);
  if ((*param_1 & 0xa00) == 0xa00) {
    __n = *(int *)(uVar7 + 0x1c) - (int)pwVar2 >> 2;
    if (param_3 <= __n) {
      pwVar4 = param_2 + param_3;
      do {
        if (pwVar4 <= param_2) goto LAB_41dbcf84;
        pwVar4 = pwVar4 + -1;
      } while (*pwVar4 != L'\n');
      bVar1 = true;
      __n = ((int)pwVar4 - (int)param_2 >> 2) + 1;
      goto LAB_41dbcf1c;
    }
LAB_41dbcf84:
    bVar1 = false;
    if (__n != 0) goto LAB_41dbcf1e;
LAB_41dbcf8c:
    uVar7 = param_3;
  }
  else {
    bVar1 = false;
    __n = *(int *)(uVar7 + 0x14) - (int)pwVar2 >> 2;
LAB_41dbcf1c:
    if (__n == 0) goto LAB_41dbcf8c;
LAB_41dbcf1e:
    if (param_3 <= __n) {
      __n = param_3;
    }
    if (__n < 0x15) {
      pwVar4 = pwVar2 + -1;
      pwVar5 = param_2;
      do {
        pwVar6 = pwVar5 + 1;
        pwVar4 = pwVar4 + 1;
        *pwVar4 = *pwVar5;
        pwVar5 = pwVar6;
      } while (pwVar6 != param_2 + __n);
      *(wchar_t **)(uVar7 + 0x10) = pwVar2 + __n;
    }
    else {
      pwVar2 = wmempcpy(pwVar2,param_2,__n);
      *(wchar_t **)(uVar7 + 0x10) = pwVar2;
    }
    param_2 = param_2 + __n;
    if (param_3 - __n == 0) goto LAB_41dbcf4e;
    uVar7 = param_3 - __n;
  }
  iVar3 = _IO_wdefault_xsputn(param_1,param_2,uVar7);
  param_3 = param_3 + (iVar3 - uVar7);
LAB_41dbcf4e:
  if (bVar1) {
    uVar7 = param_1[0x17];
    iVar3 = *(int *)(uVar7 + 0xc);
    if (*(int *)(uVar7 + 0x10) != iVar3) {
      _IO_wdo_write(param_1,iVar3,*(int *)(uVar7 + 0x10) - iVar3 >> 2,uVar7,param_4);
    }
  }
  return param_3;
}
