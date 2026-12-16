// 功能：实现 imbue：处理相关业务逻辑；调用 std::wfilebuf::imbue、has_facet<std::codecvt<wchar_t,char,__mbstate_t>>、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、is_open、__throw_bad_cast，操作全局量 LAB_0026cd7a、LAB_0026ce4c，根据条件分支处理，读写参数对象字段。
// 名称：imbue
// 地址：0x26cd1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::imbue(std::locale const&) */

void __thiscall std::wfilebuf::imbue(wfilebuf *this,locale *param_1)

{
  bool bVar1;
  codecvt *pcVar2;
  int iVar3;
  undefined4 uVar4;
  void *__src;
  int iVar5;
  size_t __n;
  int local_28;
  int iStack_24;

  bVar1 = has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  if (bVar1) {
    pcVar2 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  }
  else {
    pcVar2 = (codecvt *)0x0;
  }
  iVar3 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
  if ((iVar3 == 0) || ((this[0x65] == (wfilebuf)0x0 && (this[0x66] == (wfilebuf)0x0))))
  goto LAB_0026cd7a;
  if (*(int **)(this + 0x78) == (int *)0x0) {
LAB_0026ce4c:
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar3 = (**(code **)(**(int **)(this + 0x78) + 0x14))();
  if (iVar3 == -1) {
LAB_0026cd9e:
    *(undefined4 *)(this + 0x78) = 0;
    return;
  }
  if (this[0x65] == (wfilebuf)0x0) {
    if (this[0x66] != (wfilebuf)0x0) {
      iVar3 = _M_terminate_output(this);
      if (iVar3 == 0) goto LAB_0026cd9e;
      uVar4 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 4) = uVar4;
      *(undefined4 *)(this + 8) = uVar4;
      *(undefined4 *)(this + 0xc) = uVar4;
    }
  }
  else {
    if (*(int **)(this + 0x78) == (int *)0x0) goto LAB_0026ce4c;
    iVar3 = (**(code **)(**(int **)(this + 0x78) + 0x18))();
    if (iVar3 == 0) {
      iVar5 = *(int *)(this + 0x7c);
      iVar3 = (**(code **)(**(int **)(this + 0x78) + 0x1c))
                        (*(int **)(this + 0x78),this + 0x54,iVar5,*(undefined4 *)(this + 0x84),
                         *(int *)(this + 8) - *(int *)(this + 4) >> 2);
      __src = (void *)(iVar5 + iVar3);
      *(void **)(this + 0x84) = __src;
      __n = *(int *)(this + 0x88) - (int)__src;
      if (__n != 0) {
        memmove(*(void **)(this + 0x7c),__src,__n);
      }
      uVar4 = *(undefined4 *)(this + 0x5c);
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(int *)(this + 0x84) = *(int *)(this + 0x7c);
      *(size_t *)(this + 0x88) = __n + *(int *)(this + 0x7c);
      *(undefined4 *)(this + 4) = uVar4;
      *(undefined4 *)(this + 8) = uVar4;
      *(undefined4 *)(this + 0xc) = uVar4;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x48);
    }
    else if (((pcVar2 != (codecvt *)0x0) &&
             (iVar3 = (**(code **)(*(int *)pcVar2 + 0x18))(pcVar2), iVar3 == 0)) &&
            ((**(code **)(*(int *)this + 0x10))(&local_28,this,0,0,1,*(undefined4 *)(this + 0x40)),
            iStack_24 == -1 && local_28 == -1)) goto LAB_0026cd9e;
  }
LAB_0026cd7a:
  *(codecvt **)(this + 0x78) = pcVar2;
  return;
}
