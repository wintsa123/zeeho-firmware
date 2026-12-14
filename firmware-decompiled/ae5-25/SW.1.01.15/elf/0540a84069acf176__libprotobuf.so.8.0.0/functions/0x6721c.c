// 功能：实现 ValidateEnumOptions：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateEnumOptions、ValidateEnumValueOptions、std::tuple<int&&>,std::tuple<>>、std::__cxx11::string::_M_assign、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 LAB_00…
// 名称：ValidateEnumOptions
// 地址：0x6721c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateEnumOptions(google::protobuf::EnumDescriptor*,
   google::protobuf::EnumDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateEnumOptions
          (DescriptorBuilder *this,EnumDescriptor *param_1,EnumDescriptorProto *param_2)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  LogMessage *pLVar3;
  _Rb_tree_node *p_Var4;
  int iVar5;
  _Rb_tree_node *p_Var6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  *local_c0;
  undefined4 *local_b0;
  _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  a_Stack_ac [4];
  undefined4 local_a8;
  _Rb_tree_node *local_a4;
  _Rb_tree_node *local_a0;
  _Rb_tree_node *p_Stack_9c;
  undefined4 local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 *local_7c;
  int local_78;
  undefined1 auStack_74 [16];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 **local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  iVar5 = *(int *)(param_1 + 0x18);
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      ValidateEnumValueOptions
                ((EnumValueDescriptor *)this,
                 (EnumValueDescriptorProto *)(iVar7 * 0x14 + *(int *)(param_1 + 0x1c)));
      iVar5 = *(int *)(param_1 + 0x18);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  if ((-1 < *(int *)(*(int *)(param_1 + 0x10) + 0x38) << 0x1f) ||
     (*(char *)(*(int *)(param_1 + 0x10) + 0x30) == '\0')) {
    local_a8 = 0;
    local_a4 = (_Rb_tree_node *)0x0;
    local_98 = 0;
    local_a0 = (_Rb_tree_node *)&local_a8;
    p_Stack_9c = (_Rb_tree_node *)&local_a8;
    if (0 < iVar5) {
      iVar5 = 0;
      do {
        iVar7 = iVar5 * 0x14 + *(int *)(param_1 + 0x1c);
        puVar8 = *(undefined4 **)(iVar7 + 8);
        p_Var2 = (_Rb_tree_node *)&local_a8;
        if (local_a4 == (_Rb_tree_node *)0x0) {
LAB_000672dc:
          local_4c = &local_64;
          local_64 = puVar8;
          p_Var2 = (_Rb_tree_node *)
                   std::
                   _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                   ::
                   _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                             (a_Stack_ac,p_Var2,&DAT_000a192c,&local_4c,&local_7c);
LAB_000672f0:
          std::__cxx11::string::_M_assign((string *)(p_Var2 + 0x14));
        }
        else {
          p_Var1 = (_Rb_tree_node *)&local_a8;
          p_Var4 = local_a4;
          do {
            if (*(int *)(p_Var4 + 0x10) < (int)puVar8) {
              p_Var6 = *(_Rb_tree_node **)(p_Var4 + 0xc);
            }
            else {
              p_Var6 = *(_Rb_tree_node **)(p_Var4 + 8);
              p_Var1 = p_Var4;
            }
            p_Var4 = p_Var6;
          } while (p_Var6 != (_Rb_tree_node *)0x0);
          if ((p_Var1 == (_Rb_tree_node *)&local_a8) || ((int)puVar8 < *(int *)(p_Var1 + 0x10))) {
            local_64 = puVar8;
            p_Var1 = local_a4;
            do {
              if (*(int *)(p_Var1 + 0x10) < (int)puVar8) {
                p_Var4 = *(_Rb_tree_node **)(p_Var1 + 0xc);
              }
              else {
                p_Var4 = *(_Rb_tree_node **)(p_Var1 + 8);
                p_Var2 = p_Var1;
              }
              p_Var1 = p_Var4;
            } while (p_Var4 != (_Rb_tree_node *)0x0);
            if ((p_Var2 == (_Rb_tree_node *)&local_a8) || ((int)puVar8 < *(int *)(p_Var2 + 0x10)))
            goto LAB_000672dc;
            goto LAB_000672f0;
          }
          std::operator+((char *)&local_7c,(string *)0xa43ac);
          if (0x3fffffffU - local_78 < 0x1f) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar8 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_7c,0xa0928);
          local_64 = &local_5c;
          puVar9 = puVar8 + 2;
          if ((undefined4 *)*puVar8 == puVar9) {
            local_5c = *puVar9;
            uStack_58 = puVar8[3];
            uStack_54 = puVar8[4];
            uStack_50 = puVar8[5];
          }
          else {
            local_64 = (undefined4 *)*puVar8;
            local_5c = puVar8[2];
          }
          local_60 = puVar8[1];
          *(undefined1 *)(puVar8 + 2) = 0;
          puVar8[1] = 0;
          local_b0 = *(undefined4 **)(iVar7 + 8);
          *puVar8 = puVar9;
          p_Var1 = local_a4;
          if (local_a4 == (_Rb_tree_node *)0x0) {
LAB_00067384:
            local_4c = &local_b0;
            p_Var2 = (_Rb_tree_node *)
                     std::
                     _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                     ::
                     _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int&&>,std::tuple<>>
                               (a_Stack_ac,p_Var2,&DAT_000a192c,&local_4c,&local_94);
          }
          else {
            do {
              if (*(int *)(p_Var1 + 0x10) < (int)local_b0) {
                p_Var4 = *(_Rb_tree_node **)(p_Var1 + 0xc);
              }
              else {
                p_Var4 = *(_Rb_tree_node **)(p_Var1 + 8);
                p_Var2 = p_Var1;
              }
              p_Var1 = p_Var4;
            } while (p_Var4 != (_Rb_tree_node *)0x0);
            if ((p_Var2 == (_Rb_tree_node *)&local_a8) || ((int)local_b0 < *(int *)(p_Var2 + 0x10)))
            goto LAB_00067384;
          }
          puVar8 = (undefined4 *)
                   std::__cxx11::string::_M_append((char *)&local_64,*(uint *)(p_Var2 + 0x14));
          ppuVar10 = (undefined4 **)(puVar8 + 2);
          if ((undefined4 **)*puVar8 == ppuVar10) {
            local_44 = *ppuVar10;
            uStack_40 = puVar8[3];
            uStack_3c = puVar8[4];
            uStack_38 = puVar8[5];
            local_4c = &local_44;
          }
          else {
            local_44 = (undefined4 *)puVar8[2];
            local_4c = (undefined4 **)*puVar8;
          }
          local_48 = puVar8[1];
          puVar8[1] = 0;
          *(undefined1 *)(puVar8 + 2) = 0;
          *puVar8 = ppuVar10;
          if (0x3fffffffU - local_48 < 0x50) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar8 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_4c,0xa0948);
          puVar9 = puVar8 + 2;
          if ((undefined4 *)*puVar8 == puVar9) {
            local_8c = *puVar9;
            uStack_88 = puVar8[3];
            uStack_84 = puVar8[4];
            uStack_80 = puVar8[5];
            local_94 = &local_8c;
          }
          else {
            local_8c = puVar8[2];
            local_94 = (undefined4 *)*puVar8;
          }
          local_90 = puVar8[1];
          *(undefined1 *)(puVar8 + 2) = 0;
          *puVar8 = puVar9;
          puVar8[1] = 0;
          if (local_4c != &local_44) {
            operator_delete(local_4c);
          }
          if (local_64 != &local_5c) {
            operator_delete(local_64);
          }
          if (local_7c != auStack_74) {
            operator_delete(local_7c);
          }
          if (*(char *)(*(int *)(param_1 + 0x10) + 0x30) == '\0') {
            AddError(this,*(undefined4 *)(param_1 + 4),param_2,1,&local_94);
          }
          else {
            internal::LogMessage::LogMessage
                      ((LogMessage *)&local_4c,2,"google/protobuf/descriptor.cc",0x1039);
            pLVar3 = (LogMessage *)
                     internal::LogMessage::operator<<((LogMessage *)&local_4c,(string *)&local_94);
            internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar3);
            internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
          }
          if (local_94 != &local_8c) {
            operator_delete(local_94);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x18));
    }
    local_c0 = a_Stack_ac;
    std::
    _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
    ::_M_erase(local_c0,local_a4);
  }
  return;
}
