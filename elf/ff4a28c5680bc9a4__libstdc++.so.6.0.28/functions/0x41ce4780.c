// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::filebuf::xsgetn、streambuf::xsgetn、memcpy、__errno_location、__throw_ios_failure，使用字符串 "basic_filebuf::xsgetn error reading the file"，并访问全局量 LAB_41ce47c0，根据条件分支处理。
// 名称：xsgetn
// 地址：0x41ce4780
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::xsgetn(char*, int) */

int __thiscall std::filebuf::xsgetn(filebuf *this,char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  size_t __n;

  if (this[0x70] == (filebuf)0x0) {
    iVar7 = 0;
    if (this[0x66] != (filebuf)0x0) {
      iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
      iVar7 = 0;
      if (iVar1 == -1) {
        return 0;
      }
      uVar6 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      this[0x66] = (filebuf)0x0;
      *(undefined4 *)(this + 4) = uVar6;
      *(undefined4 *)(this + 8) = uVar6;
      *(undefined4 *)(this + 0xc) = uVar6;
    }
  }
  else {
    pcVar4 = *(char **)(this + 8);
    if (param_2 < 1) {
      pcVar3 = *(char **)(this + 4);
      iVar7 = 0;
    }
    else {
      pcVar3 = *(char **)(this + 4);
      if (pcVar4 == pcVar3) {
        param_2 = param_2 + -1;
        iVar7 = 1;
        pcVar3 = param_1 + 1;
        *param_1 = *pcVar4;
        pcVar4 = (char *)(*(int *)(this + 8) + 1);
        *(char **)(this + 8) = pcVar4;
        param_1 = pcVar3;
        if (this[0x70] == (filebuf)0x0) goto LAB_41ce47c0;
        pcVar3 = *(char **)(this + 4);
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
    }
    iVar1 = *(int *)(this + 0x68);
    if (pcVar3 != pcVar4) {
      iVar1 = iVar1 + 1;
    }
    *(int *)(this + 0x68) = iVar1;
    *(int *)(this + 8) = iVar1;
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x6c);
    this[0x70] = (filebuf)0x0;
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
  }
LAB_41ce47c0:
  uVar5 = *(uint *)(this + 0x60);
  if (uVar5 < 2) {
    uVar5 = 2;
  }
  if (param_2 <= (int)(uVar5 - 1)) {
LAB_41ce47e8:
    iVar1 = streambuf::xsgetn((streambuf *)this,param_1,param_2);
    return iVar7 + iVar1;
  }
  if (*(int **)(this + 0x74) != (int *)0x0) {
    uVar8 = *(uint *)(this + 0x40);
    uVar5 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
    if ((uVar5 & (uVar8 & 0xf) >> 3) == 0) goto LAB_41ce47e8;
    __n = *(int *)(this + 0xc) - (int)*(void **)(this + 8);
    if (__n != 0) {
      param_2 = param_2 - __n;
      memcpy(param_1,*(void **)(this + 8),__n);
      iVar7 = iVar7 + __n;
      param_1 = param_1 + __n;
      *(size_t *)(this + 8) = *(int *)(this + 8) + __n;
    }
    while (iVar1 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x38),param_1,param_2),
          iVar1 != -1) {
      if (iVar1 == 0) {
        if (param_2 != 0) {
          uVar6 = *(undefined4 *)(this + 0x5c);
          *(undefined4 *)(this + 0x10) = 0;
          *(undefined4 *)(this + 0x14) = 0;
          *(undefined4 *)(this + 0x18) = 0;
          this[0x65] = (filebuf)0x0;
          *(undefined4 *)(this + 4) = uVar6;
          *(undefined4 *)(this + 8) = uVar6;
          *(undefined4 *)(this + 0xc) = uVar6;
          return iVar7;
        }
LAB_41ce4878:
        this[0x65] = (filebuf)0x1;
        return iVar7;
      }
      param_2 = param_2 - iVar1;
      iVar7 = iVar7 + iVar1;
      if (param_2 == 0) goto LAB_41ce4878;
      param_1 = param_1 + iVar1;
    }
    piVar2 = __errno_location();
    __throw_ios_failure("basic_filebuf::xsgetn error reading the file",*piVar2);
  }
                    /* WARNING: Subroutine does not return */
  __throw_bad_cast();
}
