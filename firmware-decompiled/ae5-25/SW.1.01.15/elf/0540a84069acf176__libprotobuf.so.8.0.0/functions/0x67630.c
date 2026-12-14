// 功能：实现 DebugString[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::FileDescriptor::DebugString_abi_cxx11_、std::__cxx11::string::_M_construct<char_const*>、FUN_00067558、strings::SubstituteAndAppend、FUN_0006439c，使用字符串 "import "$0"; "，并访问全局量 LAB_00067730，根据条件分支处理。
// 名称：DebugString[abi:cxx11]
// 地址：0x67630
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::FileDescriptor::DebugString[abi:cxx11]() const */

void google::protobuf::FileDescriptor::DebugString_abi_cxx11_(void)

{
  string *in_r0;
  _Rb_tree_node *p_Var1;
  FieldDescriptor *this;
  int in_r1;
  char *pcVar2;
  uint uVar3;
  _Rb_tree_node *p_Var4;
  int iVar5;
  SubstituteArg *pSVar6;
  _Rb_tree_node *p_Var7;
  int iVar8;
  SubstituteArg *pSVar9;
  int iVar10;
  int iVar11;
  SubstituteArg *unaff_r9;
  undefined4 *puVar12;
  int local_240;
  char *local_214;
  char *local_208;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_200 [4];
  undefined4 local_1fc;
  _Rb_tree_node *local_1f8;
  _Rb_tree_node *local_1f4;
  _Rb_tree_node *local_1f0;
  undefined4 local_1ec;
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_1e8 [4];
  undefined4 local_1e4;
  _Rb_tree_node *local_1e0;
  _Rb_tree_node *local_1dc;
  _Rb_tree_node *local_1d8;
  undefined4 local_1d4;
  _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
  a_Stack_1d0 [4];
  undefined4 local_1cc;
  _Rb_tree_node *local_1c8;
  _Rb_tree_node *local_1c4;
  _Rb_tree_node *p_Stack_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  _Rb_tree_node *local_190;
  undefined4 local_18c;
  _Rb_tree_node *local_168;
  undefined4 local_164;
  _Rb_tree_node *local_140;
  undefined4 local_13c;
  _Rb_tree_node *local_118;
  undefined4 local_114;
  _Rb_tree_node *local_f0;
  undefined4 local_ec;
  _Rb_tree_node *local_c8;
  undefined4 local_c4;
  _Rb_tree_node *local_a0;
  undefined4 local_9c;
  _Rb_tree_node *local_78;
  undefined4 local_74;
  _Rb_tree_node *local_50;
  undefined4 local_4c;

  *(string **)in_r0 = in_r0 + 8;
  std::__cxx11::string::_M_construct<char_const*>();
  iVar5 = *(int *)(in_r1 + 0x18);
  iVar8 = iVar5 + *(int *)(in_r1 + 0x14) * 4;
  local_1f8 = (_Rb_tree_node *)0x0;
  local_1ec = 0;
  local_1f4 = (_Rb_tree_node *)&local_1fc;
  local_1fc = 0;
  local_1f0 = (_Rb_tree_node *)&local_1fc;
  local_1e4 = 0;
  local_1e0 = (_Rb_tree_node *)0x0;
  local_1d4 = 0;
  local_1dc = (_Rb_tree_node *)&local_1e4;
  local_1d8 = (_Rb_tree_node *)&local_1e4;
  for (; iVar5 != iVar8; iVar5 = iVar5 + 4) {
    FUN_00067558(a_Stack_200,(_Rb_tree_node *)&local_1fc,iVar5);
  }
  pSVar6 = *(SubstituteArg **)(in_r1 + 0x20);
  pSVar9 = pSVar6 + *(int *)(in_r1 + 0x1c) * 4;
  for (; pSVar6 != pSVar9; pSVar6 = pSVar6 + 4) {
    FUN_00067558(a_Stack_1e8,(_Rb_tree_node *)&local_1e4,pSVar6);
  }
  if (0 < *(int *)(in_r1 + 0xc)) {
    unaff_r9 = (SubstituteArg *)&local_190;
    local_208 = "import \"$0\";\n";
    local_214 = "import public \"$0\";\n";
    pSVar9 = (SubstituteArg *)&local_168;
    local_240 = 0;
    do {
      if (local_1f8 == (_Rb_tree_node *)0x0) {
LAB_00067730:
        if (local_1e0 == (_Rb_tree_node *)0x0) {
LAB_0006775c:
          puVar12 = (undefined4 *)**(int **)(*(int *)(in_r1 + 0x10) + local_240 * 4);
          local_1b8 = *puVar12;
          local_1b4 = puVar12[1];
          pcVar2 = local_208;
          goto LAB_000677c0;
        }
        p_Var1 = (_Rb_tree_node *)&local_1e4;
        p_Var4 = local_1e0;
        do {
          if (*(int *)(p_Var4 + 0x10) < local_240) {
            local_190 = *(_Rb_tree_node **)(p_Var4 + 0xc);
          }
          else {
            local_190 = *(_Rb_tree_node **)(p_Var4 + 8);
            p_Var1 = p_Var4;
          }
          p_Var4 = local_190;
        } while (local_190 != (_Rb_tree_node *)0x0);
        if ((p_Var1 == (_Rb_tree_node *)&local_1e4) || (local_240 < *(int *)(p_Var1 + 0x10)))
        goto LAB_0006775c;
        puVar12 = (undefined4 *)**(int **)(*(int *)(in_r1 + 0x10) + local_240 * 4);
        local_1b8 = *puVar12;
        local_1b4 = puVar12[1];
        local_18c = 0xffffffff;
        local_13c = 0xffffffff;
        local_164 = 0xffffffff;
        local_114 = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = 0xffffffff;
        local_168 = local_190;
        local_140 = local_190;
        local_118 = local_190;
        local_f0 = local_190;
        local_c8 = local_190;
        local_a0 = local_190;
        local_78 = local_190;
        local_50 = local_190;
        strings::SubstituteAndAppend
                  (in_r0,"import weak \"$0\";\n",(SubstituteArg *)&local_1b8,unaff_r9,pSVar9,
                   (SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
                   (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                   (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
      }
      else {
        p_Var1 = (_Rb_tree_node *)&local_1fc;
        p_Var4 = local_1f8;
        do {
          if (*(int *)(p_Var4 + 0x10) < local_240) {
            p_Var7 = *(_Rb_tree_node **)(p_Var4 + 0xc);
          }
          else {
            p_Var7 = *(_Rb_tree_node **)(p_Var4 + 8);
            p_Var1 = p_Var4;
          }
          p_Var4 = p_Var7;
        } while (p_Var7 != (_Rb_tree_node *)0x0);
        if ((p_Var1 == (_Rb_tree_node *)&local_1fc) || (local_240 < *(int *)(p_Var1 + 0x10)))
        goto LAB_00067730;
        puVar12 = (undefined4 *)**(int **)(*(int *)(in_r1 + 0x10) + local_240 * 4);
        local_1b8 = *puVar12;
        local_1b4 = puVar12[1];
        pcVar2 = local_214;
LAB_000677c0:
        local_168 = (_Rb_tree_node *)0x0;
        local_50 = (_Rb_tree_node *)0x0;
        local_78 = (_Rb_tree_node *)0x0;
        local_a0 = (_Rb_tree_node *)0x0;
        local_c8 = (_Rb_tree_node *)0x0;
        local_f0 = (_Rb_tree_node *)0x0;
        local_118 = (_Rb_tree_node *)0x0;
        local_140 = (_Rb_tree_node *)0x0;
        local_18c = 0xffffffff;
        local_13c = 0xffffffff;
        local_114 = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = 0xffffffff;
        local_190 = local_50;
        strings::SubstituteAndAppend
                  (in_r0,pcVar2,(SubstituteArg *)&local_1b8,unaff_r9,pSVar9,
                   (SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
                   (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                   (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
      }
      local_240 = local_240 + 1;
    } while (local_240 < *(int *)(in_r1 + 0xc));
  }
  puVar12 = *(undefined4 **)(in_r1 + 4);
  if (puVar12[1] != 0) {
    local_1b4 = puVar12[1];
    local_1b8 = *puVar12;
    pSVar9 = (SubstituteArg *)&local_168;
    local_168 = (_Rb_tree_node *)0x0;
    local_164 = 0xffffffff;
    local_140 = (_Rb_tree_node *)0x0;
    local_13c = 0xffffffff;
    local_18c = 0xffffffff;
    local_114 = 0xffffffff;
    local_ec = 0xffffffff;
    local_c4 = 0xffffffff;
    local_9c = 0xffffffff;
    local_74 = 0xffffffff;
    local_4c = 0xffffffff;
    local_190 = (_Rb_tree_node *)0x0;
    local_118 = (_Rb_tree_node *)0x0;
    local_f0 = (_Rb_tree_node *)0x0;
    local_c8 = (_Rb_tree_node *)0x0;
    local_a0 = (_Rb_tree_node *)0x0;
    local_78 = (_Rb_tree_node *)0x0;
    local_50 = (_Rb_tree_node *)0x0;
    strings::SubstituteAndAppend
              (in_r0,"package $0;\n\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
               pSVar9,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
               (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
               (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
  }
  iVar5 = FUN_0006439c(0,*(undefined4 *)(in_r1 + 0x44));
  if (iVar5 != 0) {
    if (*(int *)(in_r0 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)in_r0,0xa09c0);
  }
  if (0 < *(int *)(in_r1 + 0x2c)) {
    iVar5 = 0;
    pSVar9 = (SubstituteArg *)0x3fffffff;
    do {
      EnumDescriptor::DebugString((EnumDescriptor *)(*(int *)(in_r1 + 0x30) + iVar5 * 0x20),0,in_r0)
      ;
      if (*(int *)(in_r0 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)in_r0,0xa09c0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_r1 + 0x2c));
  }
  iVar5 = *(int *)(in_r1 + 0x3c);
  iVar8 = 0;
  local_1bc = 0;
  if (0 < iVar5) {
    unaff_r9 = (SubstituteArg *)&local_50;
    pSVar9 = (SubstituteArg *)0x0;
  }
  local_1cc = 0;
  local_1c8 = (_Rb_tree_node *)0x0;
  local_1c4 = (_Rb_tree_node *)&local_1cc;
  p_Stack_1c0 = (_Rb_tree_node *)&local_1cc;
  if (0 < iVar5) {
    do {
      while (iVar10 = *(int *)(in_r1 + 0x40) + iVar8, *(int *)(iVar10 + 0x18) == 10) {
        local_78 = *(_Rb_tree_node **)(iVar10 + 0x2c);
        std::
        _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
        ::_M_insert_unique<google::protobuf::Descriptor_const*>((Descriptor **)unaff_r9);
        iVar5 = *(int *)(in_r1 + 0x3c);
        pSVar9 = pSVar9 + 1;
        iVar8 = iVar8 + 0x48;
        if (iVar5 <= (int)pSVar9) goto LAB_000678fe;
      }
      pSVar9 = pSVar9 + 1;
      iVar8 = iVar8 + 0x48;
    } while ((int)pSVar9 < iVar5);
  }
LAB_000678fe:
  iVar5 = *(int *)(in_r1 + 0x24);
  if (0 < iVar5) {
    iVar8 = 0;
    do {
      iVar10 = iVar8 * 0x40;
      uVar3 = *(int *)(in_r1 + 0x28) + iVar10;
      if (local_1c8 == (_Rb_tree_node *)0x0) {
LAB_00067946:
        puVar12 = *(undefined4 **)(*(int *)(in_r1 + 0x28) + iVar10);
        local_1b8 = *puVar12;
        local_1b4 = puVar12[1];
        local_190 = (_Rb_tree_node *)0x0;
        local_18c = 0xffffffff;
        local_140 = (_Rb_tree_node *)0x0;
        local_13c = 0xffffffff;
        local_168 = (_Rb_tree_node *)0x0;
        local_164 = 0xffffffff;
        local_118 = (_Rb_tree_node *)0x0;
        local_f0 = (_Rb_tree_node *)0x0;
        local_c8 = (_Rb_tree_node *)0x0;
        local_a0 = (_Rb_tree_node *)0x0;
        local_78 = (_Rb_tree_node *)0x0;
        local_50 = (_Rb_tree_node *)0x0;
        local_114 = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = 0xffffffff;
        strings::SubstituteAndAppend
                  (in_r0,"message $0",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                   (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
                   (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8
                   ,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,(SubstituteArg *)&local_50
                  );
        Descriptor::DebugString((Descriptor *)(*(int *)(in_r1 + 0x28) + iVar10),0,in_r0);
        if (*(int *)(in_r0 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)in_r0,0xa09c0);
        iVar5 = *(int *)(in_r1 + 0x24);
      }
      else {
        p_Var1 = (_Rb_tree_node *)&local_1cc;
        p_Var4 = local_1c8;
        do {
          if (*(uint *)(p_Var4 + 0x10) < uVar3) {
            p_Var7 = *(_Rb_tree_node **)(p_Var4 + 0xc);
          }
          else {
            p_Var7 = *(_Rb_tree_node **)(p_Var4 + 8);
            p_Var1 = p_Var4;
          }
          p_Var4 = p_Var7;
        } while (p_Var7 != (_Rb_tree_node *)0x0);
        if ((p_Var1 == (_Rb_tree_node *)&local_1cc) || (uVar3 < *(uint *)(p_Var1 + 0x10)))
        goto LAB_00067946;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  if (0 < *(int *)(in_r1 + 0x34)) {
    iVar5 = 0;
    iVar8 = 0;
    do {
      ServiceDescriptor::DebugString((ServiceDescriptor *)(*(int *)(in_r1 + 0x38) + iVar5),in_r0);
      if (*(int *)(in_r0 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)in_r0,0xa09c0);
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar8 < *(int *)(in_r1 + 0x34));
  }
  if (0 < *(int *)(in_r1 + 0x3c)) {
    iVar8 = 0;
    iVar5 = 0;
    do {
      iVar11 = iVar8 * 0x48;
      this = (FieldDescriptor *)(*(int *)(in_r1 + 0x40) + iVar11);
      iVar10 = *(int *)(this + 0x24);
      if (iVar10 != iVar5) {
        if (iVar8 != 0) {
          if (0x3fffffffU - *(int *)(in_r0 + 4) < 3) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)in_r0,0xa09c4);
          iVar10 = *(int *)(*(int *)(in_r1 + 0x40) + iVar11 + 0x24);
        }
        local_1b8 = **(undefined4 **)(iVar10 + 4);
        local_1b4 = (*(undefined4 **)(iVar10 + 4))[1];
        local_18c = 0xffffffff;
        local_140 = (_Rb_tree_node *)0x0;
        local_13c = 0xffffffff;
        local_190 = (_Rb_tree_node *)0x0;
        local_114 = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = 0xffffffff;
        local_168 = (_Rb_tree_node *)0x0;
        local_164 = 0xffffffff;
        local_118 = (_Rb_tree_node *)0x0;
        local_f0 = (_Rb_tree_node *)0x0;
        local_c8 = (_Rb_tree_node *)0x0;
        local_a0 = (_Rb_tree_node *)0x0;
        local_78 = (_Rb_tree_node *)0x0;
        local_50 = (_Rb_tree_node *)0x0;
        strings::SubstituteAndAppend
                  (in_r0,"extend .$0 {\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                   (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
                   (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8
                   ,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,(SubstituteArg *)&local_50
                  );
        this = (FieldDescriptor *)(*(int *)(in_r1 + 0x40) + iVar11);
        iVar5 = iVar10;
      }
      FieldDescriptor::DebugString(this,1,in_r0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_r1 + 0x3c));
    if (0 < *(int *)(in_r1 + 0x3c)) {
      if (0x3fffffffU - *(int *)(in_r0 + 4) < 3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)in_r0,0xa09c4);
    }
  }
  std::
  _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
  ::_M_erase(a_Stack_1d0,local_1c8);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
            (a_Stack_1e8,local_1e0);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
            (a_Stack_200,local_1f8);
  return;
}
