// 功能：实现 imbue：处理相关业务逻辑；调用 std::filebuf::imbue、has_facet<std::codecvt<char,char,__mbstate_t>>、use_facet<std::codecvt<char,char,__mbstate_t>>、is_open、__throw_bad_cast，操作全局量 LAB_41ce55e8、LAB_41ce56a0，根据条件分支处理，读写参数对象字段。
// 名称：imbue
// 地址：0x41ce555c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::imbue(std::locale const&) */

void __thiscall std::filebuf::imbue(filebuf *this,locale *param_1)

{
  bool bVar1;
  codecvt *pcVar2;
  int iVar3;
  void *__src;
  size_t __n;
  int iVar4;
  undefined4 uVar5;
  int local_28;
  int iStack_24;

  bVar1 = has_facet<std::codecvt<char,char,__mbstate_t>>(param_1);
  if (bVar1) {
    pcVar2 = use_facet<std::codecvt<char,char,__mbstate_t>>(param_1);
  }
  else {
    pcVar2 = (codecvt *)0x0;
  }
  iVar3 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
  if (iVar3 == 0) goto LAB_41ce55e8;
  if ((this[0x65] == (filebuf)0x0) && (this[0x66] == (filebuf)0x0)) {
    *(codecvt **)(this + 0x74) = pcVar2;
    return;
  }
  if (*(int **)(this + 0x74) == (int *)0x0) {
LAB_41ce56a0:
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x14))();
  if (iVar3 == -1) {
LAB_41ce5612:
    *(undefined4 *)(this + 0x74) = 0;
    return;
  }
  if (this[0x65] == (filebuf)0x0) {
    if (this[0x66] != (filebuf)0x0) {
      iVar3 = _M_terminate_output(this);
      if (iVar3 == 0) goto LAB_41ce5612;
      uVar5 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 4) = uVar5;
      *(undefined4 *)(this + 8) = uVar5;
      *(undefined4 *)(this + 0xc) = uVar5;
    }
  }
  else {
    if (*(int **)(this + 0x74) == (int *)0x0) goto LAB_41ce56a0;
    iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
    if (iVar3 == 0) {
      iVar4 = *(int *)(this + 0x78);
      iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x1c))
                        (*(int **)(this + 0x74),this + 0x54,iVar4,*(undefined4 *)(this + 0x80),
                         *(int *)(this + 8) - *(int *)(this + 4));
      __src = (void *)(iVar4 + iVar3);
      *(void **)(this + 0x80) = __src;
      __n = *(int *)(this + 0x84) - (int)__src;
      if (__n != 0) {
        memmove(*(void **)(this + 0x78),__src,__n);
      }
      uVar5 = *(undefined4 *)(this + 0x5c);
      *(int *)(this + 0x80) = *(int *)(this + 0x78);
      *(size_t *)(this + 0x84) = __n + *(int *)(this + 0x78);
      *(undefined4 *)(this + 4) = uVar5;
      *(undefined4 *)(this + 8) = uVar5;
      *(undefined4 *)(this + 0xc) = uVar5;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x48);
    }
    else if ((pcVar2 == (codecvt *)0x0) ||
            ((iVar3 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2), iVar3 == 0 &&
             ((**(code **)(*(int *)this + 0x10))(&local_28,this,0,0,1,*(undefined4 *)(this + 0x40)),
             iStack_24 == -1 && local_28 == -1)))) goto LAB_41ce5612;
  }
LAB_41ce55e8:
  *(codecvt **)(this + 0x74) = pcVar2;
  return;
}
