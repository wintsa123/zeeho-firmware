// 功能：实现 underflow：处理相关业务逻辑；调用 std::wfilebuf::underflow、__throw_bad_cast、xsgetn、__throw_ios_failure、memmove，使用字符串 "basic_filebuf::underflow error reading the fi…"，并访问全局量 LAB_0026add6，根据条件分支处理。
// 名称：underflow
// 地址：0x26adb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::underflow() */

int __thiscall std::wfilebuf::underflow(wfilebuf *this)

{
  int iVar1;
  int iVar2;
  wchar_t *__s2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char *__dest;
  int *piVar7;
  int iVar8;
  size_t __n;
  int *piVar9;
  wchar_t *__s1;
  bool bVar10;
  wchar_t *local_24;

  if (-1 < *(int *)(this + 0x40) << 0x1c) {
    return -1;
  }
  if (this[0x66] == (wfilebuf)0x0) {
    piVar3 = *(int **)(this + 8);
    if (this[0x74] == (wfilebuf)0x0) goto LAB_0026add6;
LAB_0026ae0e:
    this[0x74] = (wfilebuf)0x0;
    *(int **)(this + 0xc) = *(int **)(this + 0x70);
    piVar3 = (int *)(*(int *)(this + 0x6c) + (uint)(*(int **)(this + 4) != piVar3) * 4);
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
    *(int **)(this + 0x6c) = piVar3;
    *(int **)(this + 8) = piVar3;
    if (piVar3 < *(int **)(this + 0x70)) goto LAB_0026addc;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar1 == -1) {
      return -1;
    }
    piVar3 = *(int **)(this + 0x5c);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x66] = (wfilebuf)0x0;
    *(int **)(this + 4) = piVar3;
    *(int **)(this + 8) = piVar3;
    *(int **)(this + 0xc) = piVar3;
    if (this[0x74] != (wfilebuf)0x0) goto LAB_0026ae0e;
LAB_0026add6:
    if (piVar3 < *(int **)(this + 0xc)) {
LAB_0026addc:
      return *piVar3;
    }
  }
  uVar6 = *(uint *)(this + 0x60);
  if (uVar6 < 2) {
    uVar6 = 2;
  }
  piVar3 = (int *)(uVar6 - 1);
  if (*(int **)(this + 0x78) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
  if (iVar1 != 0) {
    piVar7 = (int *)__basic_file<char>::xsgetn
                              ((__basic_file<char> *)(this + 0x38),*(char **)(this + 4),(int)piVar3)
    ;
    if (piVar7 != (int *)0x0) {
      if (0 < (int)piVar7) {
LAB_0026af8c:
        piVar3 = *(int **)(this + 0x5c);
        bVar10 = *(int *)(this + 0x40) << 0x1c < 0;
        if (bVar10) {
          piVar7 = piVar3 + (int)piVar7;
        }
        this[0x65] = (wfilebuf)0x1;
        if (bVar10) {
          *(int **)(this + 4) = piVar3;
          *(int **)(this + 8) = piVar3;
        }
        iVar1 = *piVar3;
        if (bVar10) {
          *(int **)(this + 0xc) = piVar7;
        }
        else {
          *(int **)(this + 4) = piVar3;
          *(int **)(this + 8) = piVar3;
          *(int **)(this + 0xc) = piVar3;
        }
        *(undefined4 *)(this + 0x14) = 0;
        *(undefined4 *)(this + 0x10) = 0;
        *(undefined4 *)(this + 0x18) = 0;
        return iVar1;
      }
LAB_0026af80:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow error reading the file");
    }
    iVar1 = 0;
    iVar2 = 0;
LAB_0026b02a:
    uVar5 = *(undefined4 *)(this + 0x5c);
    if (*(int *)(this + 0x40) << 0x1b < 0) {
      *(undefined4 *)(this + 4) = uVar5;
      *(undefined4 *)(this + 8) = uVar5;
      *(undefined4 *)(this + 0xc) = uVar5;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      this[0x65] = (wfilebuf)0x0;
      return -1;
    }
LAB_0026af3e:
    *(undefined4 *)(this + 4) = uVar5;
    *(undefined4 *)(this + 8) = uVar5;
    if (iVar2 != 1) {
      iVar1 = -1;
    }
    *(undefined4 *)(this + 0xc) = uVar5;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x65] = (wfilebuf)0x0;
    if (iVar2 != 1) {
      return iVar1;
    }
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
  }
  iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x14))();
  if (iVar1 < 1) {
    iVar1 = (**(code **)(**(int **)(this + 0x78) + 0x20))();
    piVar9 = (int *)((uVar6 - 2) + iVar1);
    piVar7 = piVar3;
  }
  else {
    piVar9 = (int *)((int)piVar3 * iVar1);
    piVar7 = piVar9;
  }
  iVar1 = *(int *)(this + 0x80);
  __n = *(int *)(this + 0x88) - (int)*(void **)(this + 0x84);
  if ((int)__n < (int)piVar7) {
    iVar8 = (int)piVar7 - __n;
  }
  else {
    iVar8 = 0;
  }
  if ((this[0x65] == (wfilebuf)0x0) || (*(int *)(this + 0xc) != *(int *)(this + 4))) {
    if ((int)piVar9 <= iVar1) {
      __dest = *(char **)(this + 0x7c);
      if (__n == 0) goto LAB_0026ae9a;
LAB_0026b098:
      memmove(__dest,*(void **)(this + 0x84),__n);
LAB_0026b0a0:
      __dest = *(char **)(this + 0x7c);
      goto LAB_0026ae9a;
    }
    __dest = operator_new__((uint)piVar9);
    if (__n != 0) goto LAB_0026b0ae;
  }
  else if (__n == 0) {
    if ((int)piVar9 <= iVar1) goto LAB_0026b0a0;
    __dest = operator_new__((uint)piVar9);
  }
  else {
    if ((int)piVar9 <= iVar1) {
      __dest = *(char **)(this + 0x7c);
      iVar8 = 0;
      goto LAB_0026b098;
    }
    iVar8 = 0;
    __dest = operator_new__((uint)piVar9);
LAB_0026b0ae:
    memcpy(__dest,*(void **)(this + 0x84),__n);
  }
  if (*(void **)(this + 0x7c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x7c));
  }
  *(char **)(this + 0x7c) = __dest;
  *(int **)(this + 0x80) = piVar9;
LAB_0026ae9a:
  pcVar4 = __dest + __n;
  *(char **)(this + 0x88) = pcVar4;
  *(char **)(this + 0x84) = __dest;
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x50);
  if (iVar8 != 0) {
    iVar2 = 0;
    goto LAB_0026aed4;
  }
  local_24 = *(wchar_t **)(this + 4);
  iVar8 = 0;
  if (pcVar4 <= __dest) {
    iVar2 = 0;
    goto LAB_0026aecc;
  }
LAB_0026afc2:
  iVar2 = (**(code **)(**(int **)(this + 0x78) + 0x10))
                    (*(int **)(this + 0x78),this + 0x4c,__dest,pcVar4,this + 0x84,local_24,
                     local_24 + (int)piVar3,&local_24);
  __s1 = *(wchar_t **)(this + 4);
  if (iVar2 != 3) goto LAB_0026af1a;
  do {
    __s2 = *(wchar_t **)(this + 0x7c);
    piVar7 = (int *)(*(int *)(this + 0x88) - (int)__s2);
    if (piVar3 < piVar7) {
      piVar7 = piVar3;
LAB_0026b01c:
      wmemcpy(__s1,__s2,(size_t)piVar7);
      __s2 = *(wchar_t **)(this + 0x7c);
    }
    else if (piVar7 != (int *)0x0) goto LAB_0026b01c;
    iVar1 = iVar8;
    if (piVar7 != (int *)0x0) {
      iVar1 = 1;
    }
    *(int *)(this + 0x84) = (int)__s2 + (int)piVar7;
    while( true ) {
      if (iVar1 != 0) {
        if (0 < (int)piVar7) goto LAB_0026af8c;
        if (iVar8 == 0) goto LAB_0026af80;
        uVar5 = *(undefined4 *)(this + 0x5c);
        goto LAB_0026af3e;
      }
LAB_0026aecc:
      pcVar4 = *(char **)(this + 0x88);
      iVar8 = 1;
      __dest = *(char **)(this + 0x7c);
LAB_0026aed4:
      if (*(int *)(this + 0x80) < (int)(pcVar4 + (iVar8 - (int)__dest))) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
      }
      iVar1 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x38),pcVar4,iVar8);
      if (iVar1 == 0) {
        iVar8 = 1;
      }
      else {
        if (iVar1 == -1) goto LAB_0026af80;
        iVar8 = 0;
      }
      __dest = *(char **)(this + 0x84);
      __s1 = *(wchar_t **)(this + 4);
      pcVar4 = (char *)(*(int *)(this + 0x88) + iVar1);
      *(char **)(this + 0x88) = pcVar4;
      local_24 = __s1;
      if (__dest < pcVar4) goto LAB_0026afc2;
      if (iVar2 == 3) break;
LAB_0026af1a:
      iVar1 = (int)local_24 - (int)__s1;
      piVar7 = (int *)(iVar1 >> 2);
      if (iVar2 == 2) {
        if (0 < iVar1) goto LAB_0026af8c;
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
        }
        goto LAB_0026b02a;
      }
      bVar10 = iVar1 != 0;
      iVar1 = iVar8;
      if (bVar10) {
        iVar1 = 1;
      }
    }
  } while( true );
}
