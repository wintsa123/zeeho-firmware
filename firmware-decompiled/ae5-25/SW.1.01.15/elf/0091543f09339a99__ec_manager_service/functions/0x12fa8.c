// 功能：在状态机 +0x68 锁对象保护下，把状态机 +0x44 链表（每节点含 2 个 std::string 和 3 个 int）深拷贝到 param_1 的新链表并返回记录数。
// 名称：FUN_00012fa8
// 地址：0x12fa8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int FUN_00012fa8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  _List_node_base *p_Var1;
  int iVar2;
  int *piVar3;
  int iStack_1c;

  iVar2 = *(int *)(param_2 + 0x188);
  iStack_1c = param_2;
  FUN_00017fe4(&iStack_1c,iVar2 + 0x68,param_3,param_4,param_1);
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  piVar3 = *(int **)(iVar2 + 0x44);
  *(undefined4 *)(param_1 + 8) = 0;
  while ((int *)(iVar2 + 0x44) != piVar3) {
    p_Var1 = operator_new(0x44);
    std::__cxx11::string::string((string *)(p_Var1 + 8),(string *)(piVar3 + 2));
    std::__cxx11::string::string((string *)(p_Var1 + 0x20),(string *)(piVar3 + 8));
    *(int *)(p_Var1 + 0x38) = piVar3[0xe];
    *(int *)(p_Var1 + 0x3c) = piVar3[0xf];
    *(int *)(p_Var1 + 0x40) = piVar3[0x10];
    std::__detail::_List_node_base::_M_hook(p_Var1);
    piVar3 = (int *)*piVar3;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  FUN_00017ff4(&iStack_1c);
  return param_1;
}
