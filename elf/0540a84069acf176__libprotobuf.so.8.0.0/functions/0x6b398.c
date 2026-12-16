// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006b270、google::protobuf::DescriptorBuilder::IsInPackage、std::_Rb_tree_increment、std::__cxx11::string::_M_assign，操作全局量 LAB_0006b3bc、DAT_000c1364，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006b398
// 地址：0x6b398
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0006b398(int *param_1,DescriptorBuilder *param_2,string *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  FileDescriptor *pFVar5;
  _Rb_tree_node_base *p_Var6;
  int local_30;
  FileDescriptor *local_2c;

  FUN_0006b270(&local_30,param_2,*(undefined4 *)param_2,param_3);
  if ((local_30 != 0) && (*(char *)(*(int *)param_2 + 0x14) != '\0')) {
    pFVar5 = local_2c;
    switch(local_30) {
    case 1:
    case 3:
    case 5:
      pFVar5 = *(FileDescriptor **)(local_2c + 8);
      break;
    case 2:
      pFVar5 = *(FileDescriptor **)(local_2c + 0x10);
      break;
    case 4:
      pFVar5 = *(FileDescriptor **)(*(int *)(local_2c + 0xc) + 8);
      break;
    case 6:
      pFVar5 = *(FileDescriptor **)(*(int *)(local_2c + 8) + 8);
      break;
    case 7:
      break;
    default:
      pFVar5 = (FileDescriptor *)0x0;
    }
    if (*(FileDescriptor **)(param_2 + 0x34) != pFVar5) {
      p_Var6 = (_Rb_tree_node_base *)(param_2 + 0x40);
      if (*(_Rb_tree_node_base **)(param_2 + 0x44) != (_Rb_tree_node_base *)0x0) {
        p_Var4 = p_Var6;
        p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x44);
        do {
          if (*(FileDescriptor **)(p_Var2 + 0x10) < pFVar5) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
          else {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
            p_Var4 = p_Var2;
          }
          p_Var2 = p_Var3;
        } while (p_Var3 != (_Rb_tree_node_base *)0x0);
        if ((p_Var6 != p_Var4) && (*(FileDescriptor **)(p_Var4 + 0x10) <= pFVar5))
        goto LAB_0006b3bc;
      }
      if (local_30 == 7) {
        iVar1 = google::protobuf::DescriptorBuilder::IsInPackage
                          (param_2,*(FileDescriptor **)(param_2 + 0x34),param_3);
        if (iVar1 != 0) goto LAB_0006b3bc;
        for (p_Var4 = *(_Rb_tree_node_base **)(param_2 + 0x48); p_Var6 != p_Var4;
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
          if ((*(FileDescriptor **)(p_Var4 + 0x10) != (FileDescriptor *)0x0) &&
             (iVar1 = google::protobuf::DescriptorBuilder::IsInPackage
                                (param_2,*(FileDescriptor **)(p_Var4 + 0x10),param_3), iVar1 != 0))
          goto LAB_0006b3bc;
        }
      }
      *(FileDescriptor **)(param_2 + 0x54) = pFVar5;
      std::__cxx11::string::_M_assign((string *)(param_2 + 0x58));
      iVar1 = DAT_000c1364;
      *param_1 = DAT_000c1360;
      param_1[1] = iVar1;
      return param_1;
    }
  }
LAB_0006b3bc:
  *param_1 = local_30;
  param_1[1] = (int)local_2c;
  return param_1;
}
