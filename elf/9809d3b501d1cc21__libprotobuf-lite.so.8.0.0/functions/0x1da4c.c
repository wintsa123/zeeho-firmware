// 功能：实现 IsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::internal::ExtensionSet::IsInitialized、std::_Rb_tree_increment，操作全局量 LAB_0001da60，根据条件分支处理，包含循环遍历。
// 名称：IsInitialized
// 地址：0x1da4c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::IsInitialized() const */

undefined4 __thiscall google::protobuf::internal::ExtensionSet::IsInitialized(ExtensionSet *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  _Rb_tree_node_base *p_Var4;

  p_Var4 = *(_Rb_tree_node_base **)(this + 0xc);
  do {
    while( true ) {
      if (p_Var4 == (_Rb_tree_node_base *)(this + 4)) {
        return 1;
      }
      if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)p_Var4[0x20] * 4) == 10)
      break;
LAB_0001da60:
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
    }
    if (p_Var4[0x21] != (_Rb_tree_node_base)0x0) {
      piVar3 = *(int **)(p_Var4 + 0x18);
      if (0 < piVar3[1]) {
        iVar1 = 0;
        do {
          iVar2 = iVar1 * 4;
          iVar1 = iVar1 + 1;
          iVar2 = (**(code **)(**(int **)(*piVar3 + iVar2) + 0x14))();
          if (iVar2 == 0) {
            return 0;
          }
          piVar3 = *(int **)(p_Var4 + 0x18);
        } while (iVar1 < piVar3[1]);
      }
      goto LAB_0001da60;
    }
    if ((int)((uint)(byte)p_Var4[0x22] << 0x1f) < 0) goto LAB_0001da60;
    if (((byte)p_Var4[0x22] & 0x10) != 0) {
      iVar1 = (**(code **)(**(int **)(p_Var4 + 0x18) + 0x1c))();
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0001da60;
    }
    iVar1 = (**(code **)(**(int **)(p_Var4 + 0x18) + 0x14))();
    if (iVar1 == 0) {
      return 0;
    }
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
  } while( true );
}
