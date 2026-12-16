// 功能：实现 IsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::EnumValueOptions::IsInitialized、std::_Rb_tree_increment，操作全局量 LAB_00056d70，根据条件分支处理，包含循环遍历。
// 名称：IsInitialized
// 地址：0x71f78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::IsInitialized() const */

undefined4 __thiscall google::protobuf::EnumValueOptions::IsInitialized(EnumValueOptions *this)

{
  int iVar1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;

  if (0 < *(int *)(this + 0x24)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(**(int **)(*(int *)(this + 0x20) + iVar1) + 0x14))();
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar4 < *(int *)(this + 0x24));
  }
  p_Var3 = *(_Rb_tree_node_base **)(this + 0x10);
  do {
    while( true ) {
      if (p_Var3 == (_Rb_tree_node_base *)(this + 8)) {
        return 1;
      }
      if (*(int *)(internal::WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)p_Var3[0x20] * 4)
          == 10) break;
LAB_00056d70:
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
    }
    if (p_Var3[0x21] != (_Rb_tree_node_base)0x0) {
      piVar2 = *(int **)(p_Var3 + 0x18);
      if (0 < piVar2[1]) {
        iVar4 = 0;
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          iVar1 = (**(code **)(**(int **)(*piVar2 + iVar1) + 0x14))();
          if (iVar1 == 0) {
            return 0;
          }
          piVar2 = *(int **)(p_Var3 + 0x18);
        } while (iVar4 < piVar2[1]);
      }
      goto LAB_00056d70;
    }
    if ((int)((uint)(byte)p_Var3[0x22] << 0x1f) < 0) goto LAB_00056d70;
    if (((byte)p_Var3[0x22] & 0x10) != 0) {
      iVar4 = (**(code **)(**(int **)(p_Var3 + 0x18) + 0x1c))();
      if (iVar4 == 0) {
        return 0;
      }
      goto LAB_00056d70;
    }
    iVar4 = (**(code **)(**(int **)(p_Var3 + 0x18) + 0x14))();
    if (iVar4 == 0) {
      return 0;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
  } while( true );
}
