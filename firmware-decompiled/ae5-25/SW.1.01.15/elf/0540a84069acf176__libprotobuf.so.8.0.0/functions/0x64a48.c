// 功能：实现 DebugString：输出日志或调试信息；调用 google::protobuf::Descriptor::DebugString、std::__cxx11::string::_M_construct、std::__throw_length_error、std::__cxx11::string::_M_append、FUN_0006439c，使用字符串 "basic_string::append"，并访问全局量 LAB_00064aea，根据条件分支处理。
// 名称：DebugString
// 地址：0x64a48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::Descriptor::DebugString(int, std::__cxx11::string*) const */

void __thiscall
google::protobuf::Descriptor::DebugString(Descriptor *this,int param_1,string *param_2)

{
  _Rb_tree_node *p_Var1;
  FieldDescriptor *this_00;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node *p_Var6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r7;
  Descriptor **unaff_r8;
  SubstituteArg *local_224;
  int local_220;
  SubstituteArg *local_21c;
  SubstituteArg *local_218;
  SubstituteArg *local_214;
  SubstituteArg *local_210;
  SubstituteArg *local_20c;
  SubstituteArg *local_208;
  SubstituteArg *local_204;
  undefined1 *local_1e8;
  undefined4 local_1e4;
  undefined1 auStack_1e0 [16];
  _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
  a_Stack_1d0 [4];
  undefined4 local_1cc;
  _Rb_tree_node *local_1c8;
  _Rb_tree_node *local_1c4;
  _Rb_tree_node *local_1c0;
  undefined4 local_1bc;
  undefined1 *local_1b8;
  undefined4 local_1b4;
  char *local_190;
  size_t local_18c;
  char acStack_188 [32];
  char *local_168;
  size_t local_164;
  char acStack_160 [32];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_78;
  undefined4 local_74;
  Descriptor *local_50;
  undefined4 local_4c;

  local_1e8 = auStack_1e0;
  std::__cxx11::string::_M_construct((uint)&local_1e8,(char)(param_1 << 1));
  if (0x3fffffffU - *(int *)(param_2 + 4) < 3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)param_2,0xa0564);
  iVar9 = param_1 + 1;
  FUN_0006439c(iVar9,*(undefined4 *)(this + 0x10),param_2);
  iVar2 = *(int *)(this + 0x18);
  iVar7 = 0;
  if (0 < iVar2) {
    unaff_r8 = &local_50;
    unaff_r7 = 0;
  }
  local_1cc = 0;
  local_1c8 = (_Rb_tree_node *)0x0;
  local_1bc = 0;
  local_1c4 = (_Rb_tree_node *)&local_1cc;
  local_1c0 = (_Rb_tree_node *)&local_1cc;
  if (0 < iVar2) {
    do {
      while (*(int *)(*(int *)(this + 0x1c) + iVar7 + 0x18) == 10) {
        local_78 = *(undefined4 *)(*(int *)(this + 0x1c) + iVar7 + 0x2c);
        std::
        _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
        ::_M_insert_unique<google::protobuf::Descriptor_const*>(unaff_r8);
        iVar2 = *(int *)(this + 0x18);
        unaff_r7 = unaff_r7 + 1;
        iVar7 = iVar7 + 0x48;
        if (iVar2 <= unaff_r7) goto LAB_00064aea;
      }
      unaff_r7 = unaff_r7 + 1;
      iVar7 = iVar7 + 0x48;
    } while (unaff_r7 < iVar2);
  }
LAB_00064aea:
  iVar2 = *(int *)(this + 0x38);
  if (0 < iVar2) {
    iVar8 = 0;
    iVar7 = iVar8;
    do {
      while (*(int *)(*(int *)(this + 0x3c) + iVar8 + 0x18) == 10) {
        local_78 = *(undefined4 *)(*(int *)(this + 0x3c) + iVar8 + 0x2c);
        std::
        _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
        ::_M_insert_unique<google::protobuf::Descriptor_const*>(&local_50);
        iVar2 = *(int *)(this + 0x38);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x48;
        if (iVar2 <= iVar7) goto LAB_00064b2a;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x48;
    } while (iVar7 < iVar2);
  }
LAB_00064b2a:
  iVar2 = *(int *)(this + 0x20);
  if (0 < iVar2) {
    local_224 = (SubstituteArg *)0x0;
    do {
      iVar7 = (int)local_224 * 0x40;
      uVar3 = *(int *)(this + 0x24) + iVar7;
      if (local_1c8 == (_Rb_tree_node *)0x0) {
LAB_00064b7c:
        puVar4 = *(undefined4 **)(*(int *)(this + 0x24) + iVar7);
        local_1b8 = local_1e8;
        local_190 = (char *)*puVar4;
        local_18c = puVar4[1];
        local_118 = 0;
        local_f0 = 0;
        local_140 = 0;
        local_168 = (char *)0x0;
        local_c8 = 0;
        local_a0 = 0;
        local_78 = 0;
        local_50 = (Descriptor *)0x0;
        local_13c = 0xffffffff;
        local_164 = 0xffffffff;
        local_114 = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = 0xffffffff;
        strings::SubstituteAndAppend
                  (param_2,"$0  message $1",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                   (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
                   (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8
                   ,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,(SubstituteArg *)&local_50
                  );
        DebugString((Descriptor *)(*(int *)(this + 0x24) + iVar7),iVar9,param_2);
        iVar2 = *(int *)(this + 0x20);
      }
      else {
        p_Var1 = (_Rb_tree_node *)&local_1cc;
        p_Var5 = local_1c8;
        do {
          if (*(uint *)(p_Var5 + 0x10) < uVar3) {
            p_Var6 = *(_Rb_tree_node **)(p_Var5 + 0xc);
          }
          else {
            p_Var6 = *(_Rb_tree_node **)(p_Var5 + 8);
            p_Var1 = p_Var5;
          }
          p_Var5 = p_Var6;
        } while (p_Var6 != (_Rb_tree_node *)0x0);
        if ((p_Var1 == (_Rb_tree_node *)&local_1cc) || (uVar3 < *(uint *)(p_Var1 + 0x10)))
        goto LAB_00064b7c;
      }
      local_224 = (SubstituteArg *)((int)local_224 + 1);
    } while ((int)local_224 < iVar2);
  }
  if (0 < *(int *)(this + 0x28)) {
    iVar2 = 0;
    do {
      EnumDescriptor::DebugString
                ((EnumDescriptor *)(*(int *)(this + 0x2c) + iVar2 * 0x20),iVar9,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x28));
  }
  if (0 < *(int *)(this + 0x18)) {
    iVar2 = 0;
    do {
      FieldDescriptor::DebugString
                ((FieldDescriptor *)(iVar2 * 0x48 + *(int *)(this + 0x1c)),iVar9,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x18));
  }
  if (0 < *(int *)(this + 0x30)) {
    iVar2 = 0;
    do {
      local_1b8 = local_1e8;
      local_190 = (char *)FastInt32ToBuffer(*(int *)(*(int *)(this + 0x34) + iVar2 * 8),acStack_188)
      ;
      local_18c = strlen(local_190);
      local_168 = (char *)FastInt32ToBuffer(*(int *)(iVar2 * 8 + *(int *)(this + 0x34) + 4) + -1,
                                            acStack_160);
      local_164 = strlen(local_168);
      local_118 = 0;
      local_140 = 0;
      local_f0 = 0;
      local_c8 = 0;
      local_a0 = 0;
      local_78 = 0;
      local_50 = (Descriptor *)0x0;
      local_13c = 0xffffffff;
      local_114 = 0xffffffff;
      local_ec = 0xffffffff;
      local_c4 = 0xffffffff;
      local_9c = 0xffffffff;
      local_74 = 0xffffffff;
      local_4c = 0xffffffff;
      strings::SubstituteAndAppend
                (param_2,"$0  extensions $1 to $2;\n",(SubstituteArg *)&local_1b8,
                 (SubstituteArg *)&local_190,(SubstituteArg *)&local_168,(SubstituteArg *)&local_140
                 ,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,
                 (SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x30));
  }
  if (0 < *(int *)(this + 0x38)) {
    iVar2 = 0;
    local_220 = 0;
    do {
      iVar7 = iVar2 * 0x48;
      this_00 = (FieldDescriptor *)(*(int *)(this + 0x3c) + iVar7);
      if (*(int *)(this_00 + 0x24) != local_220) {
        if (iVar2 == 0) {
          local_220 = *(int *)(this_00 + 0x24);
        }
        else {
          local_1b8 = local_1e8;
          local_190 = (char *)0x0;
          local_118 = 0;
          local_1b4 = local_1e4;
          local_f0 = 0;
          local_c8 = 0;
          local_a0 = 0;
          local_78 = 0;
          local_50 = (Descriptor *)0x0;
          local_18c = 0xffffffff;
          local_114 = 0xffffffff;
          local_ec = 0xffffffff;
          local_c4 = 0xffffffff;
          local_9c = 0xffffffff;
          local_74 = 0xffffffff;
          local_4c = 0xffffffff;
          local_168 = (char *)0x0;
          local_164 = 0xffffffff;
          local_140 = 0;
          local_13c = 0xffffffff;
          strings::SubstituteAndAppend
                    (param_2,"$0  }\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                     (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
                     (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,
                     (SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                     (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
          local_220 = *(int *)(*(int *)(this + 0x3c) + iVar7 + 0x24);
        }
        local_204 = (SubstituteArg *)&local_118;
        local_208 = (SubstituteArg *)&local_50;
        local_20c = (SubstituteArg *)&local_78;
        local_210 = (SubstituteArg *)&local_a0;
        local_214 = (SubstituteArg *)&local_c8;
        local_218 = (SubstituteArg *)&local_f0;
        local_21c = (SubstituteArg *)&local_140;
        local_224 = (SubstituteArg *)&local_1b8;
        local_1b8 = local_1e8;
        local_190 = (char *)**(undefined4 **)(local_220 + 4);
        local_18c = (*(undefined4 **)(local_220 + 4))[1];
        local_118 = 0;
        local_f0 = 0;
        local_c8 = 0;
        local_a0 = 0;
        local_168 = (char *)0x0;
        local_140 = 0;
        local_78 = 0;
        local_164 = 0xffffffff;
        local_13c = 0xffffffff;
        local_50 = (Descriptor *)0x0;
        local_114 = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = 0xffffffff;
        strings::SubstituteAndAppend
                  (param_2,"$0  extend .$1 {\n",local_224,(SubstituteArg *)&local_190,
                   (SubstituteArg *)&local_168,local_21c,local_204,local_218,local_214,local_210,
                   local_20c,local_208);
        this_00 = (FieldDescriptor *)(*(int *)(this + 0x3c) + iVar7);
      }
      FieldDescriptor::DebugString(this_00,param_1 + 2,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x38));
    if (0 < *(int *)(this + 0x38)) {
      local_1b8 = local_1e8;
      local_1b4 = local_1e4;
      local_190 = (char *)0x0;
      local_118 = 0;
      local_f0 = 0;
      local_c8 = 0;
      local_a0 = 0;
      local_78 = 0;
      local_50 = (Descriptor *)0x0;
      local_18c = 0xffffffff;
      local_114 = 0xffffffff;
      local_ec = 0xffffffff;
      local_c4 = 0xffffffff;
      local_9c = 0xffffffff;
      local_74 = 0xffffffff;
      local_4c = 0xffffffff;
      local_168 = (char *)0x0;
      local_164 = 0xffffffff;
      local_140 = 0;
      local_13c = 0xffffffff;
      strings::SubstituteAndAppend
                (param_2,"$0  }\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                 (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118
                 ,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                 (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
    }
  }
  local_204 = (SubstituteArg *)&local_118;
  local_208 = (SubstituteArg *)&local_50;
  local_20c = (SubstituteArg *)&local_78;
  local_210 = (SubstituteArg *)&local_a0;
  local_214 = (SubstituteArg *)&local_c8;
  local_218 = (SubstituteArg *)&local_f0;
  local_21c = (SubstituteArg *)&local_140;
  local_224 = (SubstituteArg *)&local_1b8;
  local_190 = (char *)0x0;
  local_1b8 = local_1e8;
  local_168 = (char *)0x0;
  local_140 = 0;
  local_118 = 0;
  local_f0 = 0;
  local_c8 = 0;
  local_a0 = 0;
  local_78 = 0;
  local_50 = (Descriptor *)0x0;
  local_18c = 0xffffffff;
  local_164 = 0xffffffff;
  local_13c = 0xffffffff;
  local_114 = 0xffffffff;
  local_ec = 0xffffffff;
  local_c4 = 0xffffffff;
  local_9c = 0xffffffff;
  local_74 = 0xffffffff;
  local_4c = 0xffffffff;
  strings::SubstituteAndAppend
            (param_2,"$0}\n",local_224,(SubstituteArg *)&local_190,(SubstituteArg *)&local_168,
             local_21c,local_204,local_218,local_214,local_210,local_20c,local_208);
  std::
  _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
  ::_M_erase(a_Stack_1d0,local_1c8);
  if (local_1e8 != auStack_1e0) {
    operator_delete(local_1e8);
  }
  return;
}
