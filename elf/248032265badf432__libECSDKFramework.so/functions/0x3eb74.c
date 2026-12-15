// 功能：AEvent：查找 ABuffer。
// 名称：findABuffer
// 地址：0x3eb74
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ec0c) */
/* WARNING: Removing unreachable block (ram,0x0003ebee) */
/* WARNING: Removing unreachable block (ram,0x0003ebf8) */
/* WARNING: Removing unreachable block (ram,0x0003ec58) */
/* AEvent::findABuffer(std::__cxx11::string const&, std::shared_ptr<ABuffer>*) */

undefined4 __thiscall AEvent::findABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  bool bVar1;
  AEvent *pAVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  pAVar2 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar2 == this + 8) || (*(int *)(pAVar2 + 0x38) != 1)) {
    return 0;
  }
  piVar6 = *(int **)(pAVar2 + 0x30);
  piVar7 = *(int **)(param_2 + 4);
  *(undefined4 *)param_2 = *(undefined4 *)(pAVar2 + 0x2c);
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      piVar7 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      DataMemoryBarrier(0x1b);
      piVar7 = *(int **)(param_2 + 4);
    }
    if (piVar7 != (int *)0x0) {
      piVar3 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        if (*(code **)(*piVar7 + 8) !=
            std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
          (**(code **)(*piVar7 + 8))(piVar7);
        }
        piVar3 = piVar7 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar5 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          pcVar4 = *(code **)(*piVar7 + 0xc);
          if (pcVar4 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
            (**(code **)(*piVar7 + 4))(piVar7);
          }
          else {
            (*pcVar4)(piVar7);
          }
        }
      }
    }
    *(int **)(param_2 + 4) = piVar6;
  }
  return 1;
}
