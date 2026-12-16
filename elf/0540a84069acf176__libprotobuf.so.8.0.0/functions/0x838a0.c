// 功能：实现 AppendToList：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::AppendToList、Extension::GetSize、DescriptorPool::FindExtensionByNumber、_M_realloc_insert<google::protobuf::FieldDescriptor_const*>、std::__throw_length_error，使用字符串 "vector::_M_realloc_ins…
// 名称：AppendToList
// 地址：0x838a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AppendToList(google::protobuf::Descriptor const*,
   google::protobuf::DescriptorPool const*, std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> >*) const */

void __thiscall
google::protobuf::internal::ExtensionSet::AppendToList
          (ExtensionSet *this,Descriptor *param_1,DescriptorPool *param_2,vector *param_3)

{
  uint uVar1;
  bool bVar2;
  void *__dest;
  undefined4 *puVar3;
  void *__src;
  int *piVar4;
  size_t __n;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  int iVar8;
  undefined4 local_2c [2];

  p_Var6 = *(_Rb_tree_node_base **)(this + 0xc);
  do {
    if (p_Var6 == (_Rb_tree_node_base *)(this + 4)) {
      return;
    }
    if (p_Var6[0x21] == (_Rb_tree_node_base)0x0) {
      bVar2 = (bool)((byte)p_Var6[0x22] & 1 ^ 1);
    }
    else {
      iVar5 = Extension::GetSize((Extension *)(p_Var6 + 0x18));
      bVar2 = 0 < iVar5;
    }
    if (bVar2 != false) {
      iVar5 = *(int *)(p_Var6 + 0x28);
      if (iVar5 == 0) {
        local_2c[0] = DescriptorPool::FindExtensionByNumber(param_2,param_1,*(int *)(p_Var6 + 0x10))
        ;
        puVar3 = *(undefined4 **)(param_3 + 4);
        if (puVar3 == *(undefined4 **)(param_3 + 8)) {
          std::
          vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
          ::_M_realloc_insert<google::protobuf::FieldDescriptor_const*>
                    ((vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
                      *)param_3,puVar3,local_2c);
        }
        else {
          *puVar3 = local_2c[0];
          *(undefined4 **)(param_3 + 4) = puVar3 + 1;
        }
      }
      else {
        piVar4 = *(int **)(param_3 + 4);
        if (piVar4 == *(int **)(param_3 + 8)) {
          __src = *(void **)param_3;
          __n = (int)piVar4 - (int)__src;
          uVar1 = (int)__n >> 2;
          if (uVar1 == 0x1fffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_realloc_insert");
          }
          if (uVar1 == 0) {
            uVar7 = 4;
LAB_00083946:
            __dest = operator_new(uVar7);
            iVar5 = *(int *)(p_Var6 + 0x28);
            iVar8 = uVar7 + (int)__dest;
          }
          else {
            uVar7 = uVar1 << 1;
            if (uVar1 * 2 < uVar1) {
              uVar7 = 0x7ffffffc;
              goto LAB_00083946;
            }
            __dest = (void *)0x0;
            iVar8 = 0;
            if (uVar7 != 0) {
              if (0x1ffffffe < uVar7) {
                uVar7 = 0x1fffffff;
              }
              uVar7 = uVar7 << 2;
              goto LAB_00083946;
            }
          }
          *(int *)((int)__dest + __n) = iVar5;
          if ((int)__n < 1) {
            iVar5 = __n + 4 + (int)__dest;
            if (__src != (void *)0x0) goto LAB_00083998;
          }
          else {
            memmove(__dest,__src,__n);
            iVar5 = __n + 4 + (int)__dest;
LAB_00083998:
            operator_delete(__src);
          }
          *(void **)param_3 = __dest;
          *(int *)(param_3 + 4) = iVar5;
          *(int *)(param_3 + 8) = iVar8;
        }
        else {
          *piVar4 = iVar5;
          *(int **)(param_3 + 4) = piVar4 + 1;
        }
      }
    }
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
  } while( true );
}
