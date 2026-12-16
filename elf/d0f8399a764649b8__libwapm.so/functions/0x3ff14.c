// 功能：实现 __adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>：处理相关业务逻辑；调用 std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x3ff14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<long long*, int, long long, __gnu_cxx::__ops::_Iter_less_iter>(long
   long*, int, int, long long, __gnu_cxx::__ops::_Iter_less_iter) */

void std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>
               (int param_1,int param_2,int param_3,undefined4 param_4_00,uint param_4,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;

  iVar2 = param_2;
  while (iVar2 < (param_3 + -1) / 2) {
    iVar3 = iVar2 + 1;
    puVar10 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar2 = iVar3 * 2;
    puVar6 = (uint *)(param_1 + iVar3 * 0x10);
    uVar9 = puVar6[1];
    puVar4 = (uint *)(param_1 + (iVar3 * 2 + 0x1fffffff) * 8);
    uVar7 = puVar4[1];
    bVar11 = *puVar6 < *puVar4;
    if ((int)((uVar9 - uVar7) - (uint)bVar11) < 0 !=
        (SBORROW4(uVar9,uVar7) != SBORROW4(uVar9 - uVar7,(uint)bVar11))) {
      iVar2 = iVar2 + -1;
    }
    puVar5 = (undefined4 *)(param_1 + iVar2 * 8);
    uVar8 = puVar5[1];
    *puVar10 = *puVar5;
    puVar10[1] = uVar8;
  }
  if ((-1 < param_3 << 0x1f) && (iVar2 == (param_3 + -2) / 2)) {
    puVar10 = (undefined4 *)(iVar2 * 8 + param_1);
    iVar3 = param_1 + (iVar2 + 1) * 0x10;
    uVar8 = *(undefined4 *)(iVar3 + -4);
    iVar2 = (iVar2 + 1) * 2 + -1;
    *puVar10 = *(undefined4 *)(iVar3 + -8);
    puVar10[1] = uVar8;
  }
  iVar3 = (iVar2 + -1) - (iVar2 + -1 >> 0x1f);
  while( true ) {
    iVar1 = iVar3 >> 1;
    puVar4 = (uint *)(param_1 + iVar2 * 8);
    if (iVar2 <= param_2) break;
    puVar6 = (uint *)(param_1 + iVar1 * 8);
    uVar7 = *puVar6;
    uVar9 = puVar6[1];
    if ((int)((uVar9 - param_6) - (uint)(uVar7 < param_4)) < 0 ==
        (SBORROW4(uVar9,param_6) != SBORROW4(uVar9 - param_6,(uint)(uVar7 < param_4)))) break;
    *puVar4 = uVar7;
    puVar4[1] = uVar9;
    iVar3 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    iVar2 = iVar1;
  }
  *puVar4 = param_4;
  puVar4[1] = param_6;
  return;
}
