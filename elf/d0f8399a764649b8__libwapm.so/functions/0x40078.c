// 功能：实现 __adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>：处理相关业务逻辑；调用 std::__adjust_heap<float*, int, float, __gnu_cxx::__ops::_Iter_less_iter>、std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x40078
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<float*, int, float, __gnu_cxx::__ops::_Iter_less_iter>(float*, int, int,
   float, __gnu_cxx::__ops::_Iter_less_iter) */

void std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>
               (float param_4,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;

  iVar1 = param_2;
  while (iVar4 = iVar1 * 4, iVar1 < (param_3 + -1) / 2) {
    iVar2 = iVar1 + 1;
    iVar1 = iVar2 * 2;
    if (*(float *)(param_1 + iVar2 * 8) < *(float *)(param_1 + (iVar2 * 2 + 0x3fffffff) * 4)) {
      iVar1 = iVar1 + -1;
    }
    *(undefined4 *)(iVar4 + param_1) = *(undefined4 *)(param_1 + iVar1 * 4);
  }
  if ((-1 < param_3 << 0x1f) && (iVar1 == (param_3 + -2) / 2)) {
    *(undefined4 *)(iVar4 + param_1) = *(undefined4 *)(param_1 + (iVar1 + 1) * 8 + -4);
    iVar1 = (iVar1 + 1) * 2 + -1;
  }
  iVar4 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
  while( true ) {
    iVar2 = iVar4 >> 1;
    pfVar3 = (float *)(param_1 + iVar1 * 4);
    if (iVar1 <= param_2) break;
    fVar5 = *(float *)(param_1 + iVar2 * 4);
    if (param_4 <= fVar5) break;
    *pfVar3 = fVar5;
    iVar4 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
    iVar1 = iVar2;
  }
  *pfVar3 = param_4;
  return;
}
