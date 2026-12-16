// 功能：list：插入元素。
// 名称：insert
// 地址：0x1c334
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001c384 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__cxx11::list<HierarchicalStateMachine::Looper::Event,
   std::allocator<HierarchicalStateMachine::Looper::Event>
   >::insert(std::_List_const_iterator<HierarchicalStateMachine::Looper::Event>,
   HierarchicalStateMachine::Looper::Event const&) */

_List_node_base * __thiscall
std::__cxx11::
list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::insert(list<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
         *this,undefined4 param_2,undefined4 *param_3)

{
  _List_node_base *p_Var1;
  void *pvVar2;
  void *pvVar3;
  string *psVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;

  p_Var1 = operator_new(0x50);
  uVar9 = param_3[1];
  *(undefined4 *)(p_Var1 + 8) = *param_3;
  *(undefined4 *)(p_Var1 + 0xc) = uVar9;
  uVar11 = param_3[3] - param_3[2];
  *(undefined4 *)(p_Var1 + 0x10) = 0;
  *(undefined4 *)(p_Var1 + 0x14) = 0;
  *(undefined4 *)(p_Var1 + 0x18) = 0;
  uVar7 = ((int)uVar11 >> 3) * -0x55555555;
  pvVar2 = (void *)0x0;
  pvVar3 = (void *)((int)uVar11 >> 3);
  if (uVar7 == 0) {
LAB_0001c378:
    uVar9 = param_3[3];
    *(void **)(p_Var1 + 0x10) = pvVar2;
    *(void **)(p_Var1 + 0x14) = pvVar2;
    *(uint *)(p_Var1 + 0x18) = uVar11 + (int)pvVar2;
    psVar4 = __uninitialized_copy<false>::
             __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                       (pvVar3,uVar9);
    *(string **)(p_Var1 + 0x14) = psVar4;
    uVar9 = param_3[6];
    uVar8 = param_3[7];
    uVar10 = param_3[8];
    *(undefined4 *)(p_Var1 + 0x1c) = param_3[5];
    *(undefined4 *)(p_Var1 + 0x20) = uVar9;
    *(undefined4 *)(p_Var1 + 0x24) = uVar8;
    *(undefined4 *)(p_Var1 + 0x28) = uVar10;
    iVar6 = param_3[0xb];
    *(undefined4 *)(p_Var1 + 0x2c) = param_3[9];
    uVar9 = param_3[10];
    *(int *)(p_Var1 + 0x34) = iVar6;
    *(undefined4 *)(p_Var1 + 0x30) = uVar9;
    *(undefined4 *)(p_Var1 + 0x38) = param_3[0xc];
    if (iVar6 == 0) goto LAB_0001c3ac;
  }
  else {
    if (uVar7 < 0x5555556) {
      pvVar2 = operator_new(uVar11);
      pvVar3 = pvVar2;
      goto LAB_0001c378;
    }
    std::__throw_bad_alloc();
    operator_delete(p_Var1);
    iVar6 = __cxa_end_cleanup();
  }
  HierarchicalStateMachine::atomic::add((int *)(iVar6 + 4),1);
LAB_0001c3ac:
  iVar6 = param_3[0xd];
  uVar9 = param_3[0xe];
  *(int *)(p_Var1 + 0x3c) = iVar6;
  *(undefined4 *)(p_Var1 + 0x40) = uVar9;
  if (iVar6 != 0) {
    HierarchicalStateMachine::atomic::add((int *)(iVar6 + 4),1);
  }
  piVar5 = (int *)param_3[0xf];
  *(undefined4 *)(p_Var1 + 0x48) = param_3[0x10];
  *(int **)(p_Var1 + 0x44) = piVar5;
  if (piVar5 != (int *)0x0) {
    HierarchicalStateMachine::atomic::add(piVar5,1);
  }
  *(undefined4 *)(p_Var1 + 0x4c) = param_3[0x11];
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return p_Var1;
}
