// 功能：实现 FindAllExtensionNumbers：查询、读取或获取所需数据；调用 google::protobuf::MergedDescriptorDatabase::FindAllExtensionNumbers、_M_get_insert_unique_pos、std::_Rb_tree_decrement、std::_Rb_tree_increment、operator_new，操作全局量 LAB_0007f776、LAB_0007f7e2，根据条件分支处理，包含循环遍历。
// 名称：FindAllExtensionNumbers
// 地址：0x7f6d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::FindAllExtensionNumbers(std::__cxx11::string const&,
   std::vector<int, std::allocator<int> >*) */

uint __thiscall
google::protobuf::MergedDescriptorDatabase::FindAllExtensionNumbers
          (MergedDescriptorDatabase *this,string *param_1,vector *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  size_t __n;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *__src;
  undefined4 uVar13;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *local_60;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *p_Stack_50;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  int local_2c;

  iVar1 = *(int *)(this + 4);
  uVar7 = 0;
  local_3c = 0;
  local_38 = (_Rb_tree_node *)0x0;
  local_2c = 0;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_44 = 0;
  local_34 = (_Rb_tree_node_base *)&local_3c;
  local_30 = (_Rb_tree_node_base *)&local_3c;
  if (iVar1 != *(int *)(this + 8)) {
    uVar11 = 0;
    do {
      piVar2 = *(int **)(iVar1 + uVar11 * 4);
      uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1,&local_4c);
      if (uVar3 != 0) {
        iVar1 = (int)local_48 - (int)local_4c >> 2;
        p_Var5 = local_34;
        piVar2 = local_4c;
        if (0 < (int)local_48 - (int)local_4c) {
          do {
            if (p_Var5 == (_Rb_tree_node_base *)&local_3c) {
              if ((local_2c != 0) && (*(int *)(local_30 + 0x10) < *piVar2)) {
                uVar7 = 0;
                p_Var5 = local_30;
                goto LAB_0007f776;
              }
LAB_0007f7e2:
              std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
              _M_get_insert_unique_pos((int *)&local_54);
              p_Var5 = local_54;
              p_Var4 = local_54;
              p_Var8 = p_Stack_50;
              if (p_Stack_50 != (_Rb_tree_node_base *)0x0) goto LAB_0007f770;
            }
            else {
              iVar10 = *piVar2;
              iVar6 = *(int *)(p_Var5 + 0x10);
              if (iVar10 < iVar6) {
                if (local_34 != p_Var5) {
                  p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
                  if (iVar10 <= *(int *)(p_Var4 + 0x10)) goto LAB_0007f7e2;
                  if (*(int *)(p_Var4 + 0xc) == 0) {
                    p_Var5 = p_Var4;
                    uVar7 = 0;
                    goto LAB_0007f776;
                  }
                }
                p_Var4 = p_Var5;
                p_Var8 = p_Var5;
LAB_0007f770:
                p_Var5 = p_Var8;
                uVar7 = 0;
                if (p_Var4 != (_Rb_tree_node_base *)0x0) {
                  uVar7 = 1;
                }
LAB_0007f776:
                if (p_Var5 == (_Rb_tree_node_base *)&local_3c) {
                  uVar7 = uVar7 | 1;
                }
                uVar9 = (undefined1)uVar7;
                if ((uVar7 & 0xff) == 0) {
                  iVar10 = *piVar2;
                  iVar6 = *(int *)(p_Var5 + 0x10);
                  goto LAB_0007f812;
                }
              }
              else {
                if (iVar10 <= iVar6) goto LAB_0007f7a4;
                if (local_30 != p_Var5) {
                  p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
                  if (*(int *)(p_Var4 + 0x10) <= iVar10) goto LAB_0007f7e2;
                  if (*(int *)(p_Var5 + 0xc) != 0) {
                    p_Var5 = p_Var4;
                    uVar7 = uVar3;
                    goto LAB_0007f776;
                  }
                }
LAB_0007f812:
                uVar9 = iVar10 < iVar6;
              }
              p_Var4 = operator_new(0x14);
              *(int *)(p_Var4 + 0x10) = *piVar2;
              std::_Rb_tree_insert_and_rebalance
                        ((bool)uVar9,p_Var4,p_Var5,(_Rb_tree_node_base *)&local_3c);
              local_2c = local_2c + 1;
              p_Var5 = p_Var4;
            }
LAB_0007f7a4:
            piVar2 = piVar2 + 1;
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        uVar7 = uVar3;
      }
      iVar1 = *(int *)(this + 4);
      uVar11 = uVar11 + 1;
      if (local_4c != local_48) {
        local_48 = local_4c;
      }
    } while (uVar11 < (uint)(*(int *)(this + 8) - iVar1 >> 2));
    puVar12 = *(undefined4 **)(param_2 + 4);
    if (local_34 != (_Rb_tree_node_base *)&local_3c) {
      p_Var5 = local_34;
      __src = puVar12;
      iVar1 = *(int *)param_2;
      while( true ) {
        if (*(undefined4 **)(param_2 + 8) == puVar12) {
          std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                    ((vector<int,std::allocator<int>> *)param_2,__src,p_Var5 + 0x10);
          iVar6 = *(int *)param_2;
        }
        else {
          iVar6 = iVar1;
          if (puVar12 == __src) {
            *puVar12 = *(undefined4 *)(p_Var5 + 0x10);
            *(undefined4 **)(param_2 + 4) = puVar12 + 1;
          }
          else {
            uVar13 = *(undefined4 *)(p_Var5 + 0x10);
            *puVar12 = puVar12[-1];
            *(undefined4 **)(param_2 + 4) = puVar12 + 1;
            if (puVar12 + -1 != __src) {
              __n = (int)(puVar12 + -1) - (int)__src;
              memmove((void *)((int)puVar12 - __n),__src,__n);
              iVar6 = *(int *)param_2;
            }
            *__src = uVar13;
          }
        }
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
        __src = (undefined4 *)((int)__src + iVar6 + (4 - iVar1));
        if (p_Var5 == (_Rb_tree_node_base *)&local_3c) break;
        puVar12 = *(undefined4 **)(param_2 + 4);
        iVar1 = iVar6;
      }
    }
    if (local_4c != (int *)0x0) {
      operator_delete(local_4c);
    }
  }
  local_60 = a_Stack_40;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
            (local_60,local_38);
  return uVar7;
}
