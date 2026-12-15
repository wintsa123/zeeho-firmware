// 功能：递归销毁 AEvent::Item 红黑树节点及其 string、shared_ptr 成员。
// 名称：_M_erase
// 地址：0x3ee28
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ee94) */
/* WARNING: Removing unreachable block (ram,0x0003eee0) */
/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, AEvent::Item>,
   std::_Select1st<std::pair<std::__cxx11::string const, AEvent::Item> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   AEvent::Item> > >::_M_erase(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   AEvent::Item> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
           *this,_Rb_tree_node *param_1)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  _Rb_tree_node *p_Var6;

  if (param_1 != (_Rb_tree_node *)0x0) {
    do {
      _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
      p_Var6 = *(_Rb_tree_node **)(param_1 + 8);
      if (*(int **)(param_1 + 0x34) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x34) + 4))();
      }
      piVar5 = *(int **)(param_1 + 0x30);
      if (piVar5 != (int *)0x0) {
        piVar2 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar4 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          if (*(code **)(*piVar5 + 8) !=
              _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
            (**(code **)(*piVar5 + 8))(piVar5);
          }
          piVar2 = piVar5 + 2;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar4 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            pcVar3 = *(code **)(*piVar5 + 0xc);
            if (pcVar3 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
              (**(code **)(*piVar5 + 4))(piVar5);
            }
            else {
              (*pcVar3)(piVar5);
            }
          }
        }
      }
      if (*(_Rb_tree_node **)(param_1 + 0x10) != param_1 + 0x18) {
        operator_delete(*(_Rb_tree_node **)(param_1 + 0x10));
      }
      operator_delete(param_1);
      param_1 = p_Var6;
    } while (p_Var6 != (_Rb_tree_node *)0x0);
  }
  return;
}
