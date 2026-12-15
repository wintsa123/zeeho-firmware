// 功能：实现 __insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>：复制、移动或整理数据；调用 std::__insertion_sort<long long*, __gnu_cxx::__ops::_Iter_less_iter>、std::__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>、SBORROW4、FUN_0003c148、memmove，根据条件分支处理，包…
// 名称：__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>
// 地址：0x3f58a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<long long*, __gnu_cxx::__ops::_Iter_less_iter>(long long*, long long*,
   __gnu_cxx::__ops::_Iter_less_iter) */

void std::__insertion_sort<long_long*,__gnu_cxx::__ops::_Iter_less_iter>
               (uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar2 + 2, puVar1 != param_2) {
      uVar3 = param_1[1];
      uVar4 = *puVar1;
      uVar5 = puVar2[3];
      puVar2 = puVar1;
      if ((int)((uVar5 - uVar3) - (uint)(uVar4 < *param_1)) < 0 ==
          (SBORROW4(uVar5,uVar3) != SBORROW4(uVar5 - uVar3,(uint)(uVar4 < *param_1)))) {
        FUN_0003c148();
      }
      else {
        if (param_1 != puVar1) {
          memmove(param_1 + 2,param_1,(int)puVar1 - (int)param_1);
        }
        *param_1 = uVar4;
        param_1[1] = uVar5;
      }
    }
  }
  return;
}
