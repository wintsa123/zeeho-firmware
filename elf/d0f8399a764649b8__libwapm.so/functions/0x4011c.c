// 功能：实现 __adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>：处理相关业务逻辑；调用 std::__adjust_heap<double*, int, double, __gnu_cxx::__ops::_Iter_less_iter>、std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x4011c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<double*, int, double, __gnu_cxx::__ops::_Iter_less_iter>(double*, int,
   int, double, __gnu_cxx::__ops::_Iter_less_iter) */

void std::__adjust_heap<double*,int,double,__gnu_cxx::__ops::_Iter_less_iter>
               (int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  double *pdVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  double param_4;
  double dVar8;

  iVar2 = param_2;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar3 = iVar2 + 1;
    puVar6 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar2 = iVar3 * 2;
    if (*(double *)(param_1 + iVar3 * 0x10) < *(double *)(param_1 + (iVar3 * 2 + 0x1fffffff) * 8)) {
      iVar2 = iVar2 + -1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar2 * 8);
    uVar7 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar7;
  }
  if ((-1 < param_3 << 0x1f) && (iVar2 == (param_3 + -2) / 2)) {
    puVar6 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar3 = param_1 + (iVar2 + 1) * 0x10;
    uVar7 = *(undefined4 *)(iVar3 + -4);
    iVar2 = (iVar2 + 1) * 2 + -1;
    *puVar6 = *(undefined4 *)(iVar3 + -8);
    puVar6[1] = uVar7;
  }
  iVar3 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar3 >> 1;
    pdVar5 = (double *)(param_1 + iVar2 * 8);
    if (iVar2 <= param_2) break;
    dVar8 = *(double *)(param_1 + iVar1 * 8);
    if (param_4 <= dVar8) break;
    *pdVar5 = dVar8;
    iVar3 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar2 = iVar1;
  }
  *pdVar5 = param_4;
  return;
}
