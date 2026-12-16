// 功能：string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x21a58
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char const*>(char const*, char const*,
   std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char_const*>(uint *param_1,undefined1 *param_2,int param_3)

{
  void *__src;
  undefined1 *__dest;
  int extraout_r1;
  int iVar1;
  uint __n;
  uint local_14;

  if (param_3 == 0 || param_2 != (undefined1 *)0x0) {
    __n = param_3 - (int)param_2;
    local_14 = __n;
    if (__n < 0x10) {
      __dest = (undefined1 *)*param_1;
      if (__n == 1) {
        *__dest = *param_2;
        param_1[1] = 1;
        *(undefined1 *)(*param_1 + 1) = 0;
        return;
      }
      if (__n == 0) {
        param_1[1] = 0;
        *__dest = 0;
        return;
      }
    }
    else {
      __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,(uint)&local_14);
      param_1[2] = local_14;
      *param_1 = (uint)__dest;
    }
    memcpy(__dest,param_2,__n);
    param_1[1] = local_14;
    *(undefined1 *)(*param_1 + local_14) = 0;
    return;
  }
  std::__throw_logic_error("basic_string::_M_construct null not valid");
  __src = pvRam000000ec;
  if (iRam000000f8 < extraout_r1) {
    iVar1 = iRam000000f8 * 2;
    iRam000000f8 = extraout_r1;
    if (extraout_r1 < iVar1) {
      iRam000000f8 = iVar1;
    }
    if (iRam000000f8 < 5) {
      iRam000000f8 = 4;
      pvRam000000ec = operator_new__(0x10);
    }
    else {
      if (0x1ffffffe < iRam000000f8) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvRam000000ec = operator_new__(iRam000000f8 << 2);
    }
    if (__src != (void *)0x0) {
      memcpy(pvRam000000ec,__src,iRam000000f4 << 2);
      operator_delete__(__src);
      return;
    }
  }
  return;
}
