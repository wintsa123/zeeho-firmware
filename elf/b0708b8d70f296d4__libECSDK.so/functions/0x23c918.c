// 功能：string：构造内部数据。
// 名称：_M_construct<char*>
// 地址：0x23c918
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char*>(char*, char*, std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char*>(string *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *__dest;
  uint __n;
  uint local_14;

  if (param_2 == (undefined1 *)0x0 && param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = param_3 - (int)param_2;
  local_14 = __n;
  if (__n < 0x10) {
    __dest = *(undefined1 **)param_1;
    if (__n == 1) {
      *__dest = *param_2;
      __dest = *(undefined1 **)param_1;
      goto LAB_0023c940;
    }
    if (__n == 0) goto LAB_0023c940;
  }
  else {
    __dest = (undefined1 *)_M_create(param_1,&local_14,0);
    *(undefined1 **)param_1 = __dest;
    *(uint *)(param_1 + 8) = local_14;
  }
  memcpy(__dest,param_2,__n);
  __dest = *(undefined1 **)param_1;
LAB_0023c940:
  *(uint *)(param_1 + 4) = local_14;
  __dest[local_14] = 0;
  return;
}
