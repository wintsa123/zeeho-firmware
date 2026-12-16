// 功能：filesystem：判断是否为 empty。
// 名称：is_empty
// 地址：0x41d1cc7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1cd36) */
/* WARNING: Removing unreachable block (ram,0x41d1cd52) */
/* WARNING: Removing unreachable block (ram,0x41d1cd3e) */
/* std::filesystem::is_empty(std::filesystem::__cxx11::path const&, std::error_code&) */

undefined4 std::filesystem::is_empty(path *param_1,error_code *param_2)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  filesystem local_28 [8];
  directory_iterator adStack_20 [4];
  int *local_1c;

  status(local_28,param_1,param_2);
  if (*(int *)param_2 == 0) {
    if (local_28[0] == (filesystem)0x2) {
      __cxx11::directory_iterator::directory_iterator(adStack_20,param_1,0,param_2);
      if (local_1c == (int *)0x0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
        piVar2 = local_1c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          if (*(code **)(*local_1c + 8) !=
              _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
            (**(code **)(*local_1c + 8))(local_1c);
          }
          piVar2 = local_1c + 2;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            pcVar3 = *(code **)(*local_1c + 0xc);
            if (pcVar3 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
              (**(code **)(*local_1c + 4))(local_1c);
            }
            else {
              (*pcVar3)(local_1c);
            }
          }
        }
      }
    }
    else {
      lVar6 = file_size(param_1,param_2);
      if (lVar6 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
    }
    if (*(int *)param_2 == 0) {
      return uVar5;
    }
  }
  return 0;
}
