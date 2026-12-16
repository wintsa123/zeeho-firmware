// 功能：实现 __adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>：处理相关业务逻辑；调用 std::__adjust_heap<short*, int, short, __gnu_cxx::__ops::_Iter_less_iter>、std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x406ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<short*, int, short, __gnu_cxx::__ops::_Iter_less_iter>(short*, int, int,
   short, __gnu_cxx::__ops::_Iter_less_iter) */

void std::__adjust_heap<short*,int,short,__gnu_cxx::__ops::_Iter_less_iter>
               (int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2;
  while (iVar3 < (param_3 + -1) / 2) {
    iVar2 = iVar3 + 1;
    iVar3 = iVar2 * 2;
    iVar4 = iVar3 + param_1;
    if (*(short *)(param_1 + iVar2 * 4) < *(short *)(param_1 + (iVar3 + 0x7fffffff) * 2)) {
      iVar3 = iVar3 + -1;
    }
    *(undefined2 *)(iVar4 + -2) = *(undefined2 *)(param_1 + iVar3 * 2);
  }
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    iVar3 = iVar3 + 1;
    *(undefined2 *)(param_1 + iVar3 * 2 + -2) = *(undefined2 *)(param_1 + iVar3 * 4 + -2);
    iVar3 = iVar3 * 2 + -1;
  }
  iVar2 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  while( true ) {
    iVar4 = iVar2 >> 1;
    if ((iVar3 <= param_2) || (sVar1 = *(short *)(param_1 + iVar4 * 2), param_4 <= sVar1)) break;
    *(short *)(param_1 + iVar3 * 2) = sVar1;
    iVar2 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
    iVar3 = iVar4;
  }
  *(short *)(param_1 + iVar3 * 2) = (short)param_4;
  return;
}
