// 功能：实现 __adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：__adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x40e42
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<unsigned int*, int, unsigned int,
   __gnu_cxx::__ops::_Iter_less_iter>(unsigned int*, int, int, unsigned int,
   __gnu_cxx::__ops::_Iter_less_iter) */

void std::__adjust_heap<unsigned_int*,int,unsigned_int,__gnu_cxx::__ops::_Iter_less_iter>
               (int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_2;
  while (iVar1 < (param_3 + -1) / 2) {
    iVar4 = iVar1 + 1;
    iVar3 = iVar4 * 2;
    if (*(uint *)(param_1 + iVar4 * 8) < *(uint *)(param_1 + (iVar4 * 2 + 0x3fffffff) * 4)) {
      iVar3 = iVar3 + -1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = iVar3;
  }
  if ((-1 < param_3 << 0x1f) && (iVar1 == (param_3 + -2) / 2)) {
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + (iVar1 + 1) * 8 + -4);
    iVar1 = (iVar1 + 1) * 2 + -1;
  }
  iVar3 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
  while( true ) {
    iVar4 = iVar3 >> 1;
    if ((iVar1 <= param_2) || (uVar2 = *(uint *)(param_1 + iVar4 * 4), param_4 <= uVar2)) break;
    *(uint *)(param_1 + iVar1 * 4) = uVar2;
    iVar3 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
    iVar1 = iVar4;
  }
  *(uint *)(param_1 + iVar1 * 4) = param_4;
  return;
}
