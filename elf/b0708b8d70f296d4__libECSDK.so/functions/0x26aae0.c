// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::wfilebuf::xsgetn、__throw_bad_cast、wmemcpy、__throw_ios_failure、wstreambuf::xsgetn，使用字符串 "basic_filebuf::xsgetn error reading the file"，并访问全局量 LAB_0026ab32，根据条件分支处理。
// 名称：xsgetn
// 地址：0x26aae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::xsgetn(wchar_t*, int) */

int std::wfilebuf::xsgetn(wchar_t *param_1,int param_2)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  wchar_t *__s2;
  int in_r2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  wchar_t wVar6;
  int iVar7;
  wchar_t *pwVar8;
  wchar_t wVar9;

  if ((char)param_1[0x1d] == '\0') {
    if (*(char *)((int)param_1 + 0x66) == '\0') {
      wVar9 = param_1[0x10];
      iVar7 = 0;
    }
    else {
      iVar2 = (**(code **)(*param_1 + L'4'))(param_1,0xffffffff);
      iVar7 = 0;
      if (iVar2 == -1) {
        return 0;
      }
      wVar6 = param_1[0x17];
      wVar9 = param_1[0x10];
      param_1[4] = L'\0';
      param_1[5] = L'\0';
      param_1[6] = L'\0';
      *(undefined1 *)((int)param_1 + 0x66) = 0;
      param_1[1] = wVar6;
      param_1[2] = wVar6;
      param_1[3] = wVar6;
    }
  }
  else {
    puVar3 = (undefined4 *)param_1[1];
    puVar4 = (undefined4 *)param_1[2];
    if ((in_r2 < 1) || (puVar4 != puVar3)) {
      iVar7 = 0;
      puVar5 = puVar4;
      pwVar8 = (wchar_t *)param_2;
    }
    else {
      puVar5 = puVar4 + 1;
      pwVar8 = (wchar_t *)(param_2 + 4);
      in_r2 = in_r2 + -1;
      *(undefined4 *)param_2 = *puVar4;
      param_1[2] = (wchar_t)puVar5;
      if ((char)param_1[0x1d] == '\0') {
        wVar9 = param_1[0x10];
        iVar7 = 1;
        param_2 = (int)pwVar8;
        goto LAB_0026ab32;
      }
      iVar7 = 1;
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
    wVar6 = param_1[0x1b] + (uint)(puVar5 != puVar3) * 4;
    param_1[3] = param_1[0x1c];
    wVar9 = param_1[0x10];
    param_1[0x1b] = wVar6;
    param_1[1] = param_1[0x17];
    param_1[2] = wVar6;
    param_2 = (int)pwVar8;
  }
LAB_0026ab32:
  wVar6 = param_1[0x18];
  if ((uint)wVar6 < 2) {
    wVar6 = L'\x02';
  }
  if (wVar6 + L'\xffffffff' < in_r2) {
    if ((int *)param_1[0x1e] == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    uVar1 = (**(code **)(*(int *)param_1[0x1e] + 0x18))();
    if ((uVar1 & (uint)(wVar9 & 0xfU) >> 3) != 0) {
      __s2 = (wchar_t *)param_1[2];
      pwVar8 = (wchar_t *)param_2;
      if ((wchar_t *)param_1[3] != __s2) {
        iVar2 = (int)param_1[3] - (int)__s2;
        __n = iVar2 >> 2;
        pwVar8 = (wchar_t *)(param_2 + iVar2);
        iVar7 = iVar7 + __n;
        wmemcpy((wchar_t *)param_2,__s2,__n);
        in_r2 = in_r2 - __n;
        param_1[2] = param_1[2] + iVar2;
      }
      while( true ) {
        iVar2 = __basic_file<char>::xsgetn
                          ((__basic_file<char> *)(param_1 + 0xe),(char *)pwVar8,in_r2);
        if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::xsgetn error reading the file");
        }
        if (iVar2 == 0) break;
        in_r2 = in_r2 - iVar2;
        iVar7 = iVar7 + iVar2;
        if (in_r2 == 0) goto LAB_0026abe0;
        pwVar8 = pwVar8 + iVar2;
      }
      if (in_r2 != 0) {
        wVar6 = param_1[0x17];
        param_1[4] = L'\0';
        param_1[5] = L'\0';
        param_1[6] = L'\0';
        *(undefined1 *)((int)param_1 + 0x65) = 0;
        param_1[1] = wVar6;
        param_1[2] = wVar6;
        param_1[3] = wVar6;
        return iVar7;
      }
LAB_0026abe0:
      *(undefined1 *)((int)param_1 + 0x65) = 1;
      return iVar7;
    }
  }
  iVar2 = wstreambuf::xsgetn((wstreambuf *)param_1,(wchar_t *)param_2,in_r2);
  return iVar7 + iVar2;
}
