// 功能：实现 __collate_transform<char>：转换、编码或序列化数据；调用 block、std::__facet_shims::__collate_transform<char>、std::string::string、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__collate_transform<char>
// 地址：0x41cbe0dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbe14a) */
/* void std::__facet_shims::__collate_transform<char>(std::integral_constant<bool, false>,
   std::locale::facet const*, std::__facet_shims::__any_string&, char const*, char const*) */

void std::__facet_shims::__collate_transform<char>
               (undefined4 param_1,int *param_2,string *param_3,undefined4 param_4,
               undefined4 param_5)

{
  allocator *paVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int local_14;

  (**(code **)(*param_2 + 0xc))((string *)&local_14,param_2,param_4,param_5);
  if (*(code **)(param_3 + 0x18) != (code *)0x0) {
    (**(code **)(param_3 + 0x18))(param_3);
  }
  std::string::string(param_3,(string *)&local_14);
  paVar1 = (allocator *)(local_14 + -0xc);
  uVar5 = *(undefined4 *)paVar1;
  *(undefined4 *)(param_3 + 0x18) = 0x41cbda21;
  *(undefined4 *)(param_3 + 4) = uVar5;
  if (paVar1 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar3 = (int *)(local_14 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar1);
    }
  }
  return;
}
