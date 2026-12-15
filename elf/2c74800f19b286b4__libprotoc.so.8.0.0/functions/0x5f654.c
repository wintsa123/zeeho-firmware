// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_、memcpy、operator_delete，使用字符串 "_name"，并访问全局量 LAB_0005f8e2，根据条件分支处理。
// 名称：FUN_0005f654
// 地址：0x5f654
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0005f654(FieldDescriptor *param_1,int param_2,int param_3,
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_4)

{
  FieldDescriptor *pFVar1;
  int iVar2;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar3;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  **ppmVar4;
  undefined4 *puVar5;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar6;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar7;
  FieldDescriptor *pFVar8;
  size_t sVar9;
  undefined4 uVar10;
  char *pcVar11;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar12;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar13;
  uint uVar14;
  FieldDescriptor *pFVar15;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar16;
  bool bVar17;
  undefined1 auStack_5c [4];
  FieldDescriptor *local_58;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_54;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_50;
  ushort local_4c;
  undefined1 local_4a;
  char acStack_48 [8];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_40;
  FieldDescriptor *local_3c;
  FieldDescriptor *local_38;
  char acStack_34 [4];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;

  pmVar7 = param_4 + 4;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x656d616e;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x4;
  local_4c = local_4c & 0xff00;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_0005f8e2:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,&local_40,auStack_5c);
  }
  else {
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar3 + 0x14);
      if (uVar14 < 5) {
        if (uVar14 != 0) {
          iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,uVar14);
          goto joined_r0x0005f6b4;
        }
LAB_0005f692:
        iVar2 = uVar14 - 4;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,4);
joined_r0x0005f6b4:
        if (iVar2 == 0) goto LAB_0005f692;
      }
      if (iVar2 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_0005f8e2;
    uVar14 = *(uint *)(pmVar6 + 0x14);
    if (uVar14 < 4) {
      if (uVar14 != 0) {
        sVar9 = uVar14;
        goto LAB_0005f6e0;
      }
LAB_0005f6e8:
      iVar2 = 4 - uVar14;
    }
    else {
      sVar9 = 4;
LAB_0005f6e0:
      iVar2 = memcmp(&local_50,*(void **)(pmVar6 + 0x10),sVar9);
      if (iVar2 == 0) goto LAB_0005f6e8;
    }
    if (iVar2 < 0) goto LAB_0005f8e2;
  }
  google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_((FieldDescriptor *)&local_40);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0005f734;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005f734:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000010;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x69706163;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x696c6174;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f64657a;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x656d616e;
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060e5c:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060e5c;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060e5c;
  }
  google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_
            ((FieldDescriptor *)&local_40);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0005f852;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005f852:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x736e6f63;
  local_4c = 0x6174;
  builtin_strncpy(acStack_48,"_name",6);
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0xd;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060e3a:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar3 + 0x14);
      if (uVar14 < 0xe) {
        if (uVar14 != 0) {
          iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,uVar14);
          goto joined_r0x0005f8da;
        }
LAB_0005f8b6:
        iVar2 = uVar14 - 0xd;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,0xd);
joined_r0x0005f8da:
        if (iVar2 == 0) goto LAB_0005f8b6;
      }
      if (iVar2 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060e3a;
    uVar14 = *(uint *)(pmVar6 + 0x14);
    if (uVar14 < 0xd) {
      if (uVar14 != 0) {
        sVar9 = uVar14;
        goto LAB_0005f93e;
      }
LAB_0005f946:
      iVar2 = 0xd - uVar14;
    }
    else {
      sVar9 = 0xd;
LAB_0005f93e:
      iVar2 = memcmp(&local_50,*(void **)(pmVar6 + 0x10),sVar9);
      if (iVar2 == 0) goto LAB_0005f946;
    }
    if (iVar2 < 0) goto LAB_00060e3a;
  }
  google::protobuf::compiler::java::FieldConstantName_abi_cxx11_((FieldDescriptor *)&local_40);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0005f98c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005f98c:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x6;
  local_4a = 0;
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x626d756e;
  local_4c = 0x7265;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060e1c:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar3 + 0x14);
      if (uVar14 < 7) {
        if (uVar14 != 0) {
          iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,uVar14);
          goto joined_r0x0005fa08;
        }
LAB_0005f9e6:
        iVar2 = uVar14 - 6;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,6);
joined_r0x0005fa08:
        if (iVar2 == 0) goto LAB_0005f9e6;
      }
      if (iVar2 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060e1c;
    uVar14 = *(uint *)(pmVar6 + 0x14);
    if (uVar14 < 6) {
      if (uVar14 != 0) {
        sVar9 = uVar14;
        goto LAB_0005fa38;
      }
LAB_0005fa40:
      iVar2 = 6 - uVar14;
    }
    else {
      sVar9 = 6;
LAB_0005fa38:
      iVar2 = memcmp(&local_50,*(void **)(pmVar6 + 0x10),sVar9);
      if (iVar2 == 0) goto LAB_0005fa40;
    }
    if (iVar2 < 0) goto LAB_00060e1c;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0005fa88;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005fa88:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_50 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x65707974;
  local_54 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x4;
  local_4c = local_4c & 0xff00;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)&local_50;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060dfe:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar3 + 0x14);
      if (uVar14 < 5) {
        if (uVar14 != 0) {
          iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,uVar14);
          goto joined_r0x0005fafc;
        }
LAB_0005fada:
        iVar2 = uVar14 - 4;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar3 + 0x10),&local_50,4);
joined_r0x0005fafc:
        if (iVar2 == 0) goto LAB_0005fada;
      }
      if (iVar2 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060dfe;
    uVar14 = *(uint *)(pmVar6 + 0x14);
    if (uVar14 < 4) {
      if (uVar14 != 0) {
        sVar9 = uVar14;
        goto LAB_0005fb2c;
      }
LAB_0005fb34:
      iVar2 = 4 - uVar14;
    }
    else {
      sVar9 = 4;
LAB_0005fb2c:
      iVar2 = memcmp(&local_50,*(void **)(pmVar6 + 0x10),sVar9);
      if (iVar2 == 0) goto LAB_0005fb34;
    }
    if (iVar2 < 0) goto LAB_00060dfe;
  }
  google::protobuf::compiler::java::ClassName_abi_cxx11_
            ((java *)&local_40,*(Descriptor **)(param_1 + 0x2c));
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0005fb7c;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005fb7c:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_58 = (FieldDescriptor *)&DAT_00000010;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  pmVar3 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  pFVar1 = local_58;
  local_38 = local_58;
  *(undefined4 *)pmVar3 = 0x756f7267;
  *(undefined4 *)(pmVar3 + 4) = 0x726f5f70;
  *(undefined4 *)(pmVar3 + 8) = 0x73656d5f;
  *(undefined4 *)(pmVar3 + 0xc) = 0x65676173;
  local_3c = local_58;
  pmVar3[(int)local_58] =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_40 = pmVar3;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060de2:
    local_58 = (FieldDescriptor *)&local_40;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(string *)&local_58,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pFVar15 = *(FieldDescriptor **)(pmVar12 + 0x14);
      pFVar8 = pFVar15;
      if (pFVar1 <= pFVar15) {
        pFVar8 = pFVar1;
      }
      if ((pFVar8 == (FieldDescriptor *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),pmVar3,(size_t)pFVar8), iVar2 == 0)) {
        iVar2 = (int)pFVar15 - (int)pFVar1;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060de2;
    pFVar15 = *(FieldDescriptor **)(pmVar6 + 0x14);
    pFVar8 = pFVar1;
    if (pFVar15 <= pFVar1) {
      pFVar8 = pFVar15;
    }
    if ((pFVar8 == (FieldDescriptor *)0x0) ||
       (iVar2 = memcmp(pmVar3,*(void **)(pmVar6 + 0x10),(size_t)pFVar8), iVar2 == 0)) {
      iVar2 = (int)pFVar1 - (int)pFVar15;
    }
    if (iVar2 < 0) goto LAB_00060de2;
  }
  iVar2 = google::protobuf::compiler::java::GetType(param_1);
  if (iVar2 == 10) {
    pcVar11 = "Group";
  }
  else {
    pcVar11 = "Message";
  }
  std::__cxx11::string::_M_replace((uint)(pmVar6 + 0x28),0,*(char **)(pmVar6 + 0x2c),(uint)pcVar11);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (FieldDescriptor *)0x72706564;
  builtin_strncpy(acStack_34,"ecat",4);
  local_30 = 0x6f69;
  local_2e = 0x6e;
  local_3c = (FieldDescriptor *)0xb;
  local_2d = 0;
  pmVar6 = pmVar7;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060dc2:
    local_58 = (FieldDescriptor *)&local_40;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(string *)&local_58,auStack_5c);
  }
  else {
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar3 + 0x14);
      if (uVar14 < 0xc) {
        if (uVar14 != 0) {
          iVar2 = memcmp(*(void **)(pmVar3 + 0x10),
                         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_38,uVar14);
          goto joined_r0x0005fcec;
        }
LAB_0005fcc8:
        iVar2 = uVar14 - 0xb;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar3 + 0x10),
                       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_38,0xb);
joined_r0x0005fcec:
        if (iVar2 == 0) goto LAB_0005fcc8;
      }
      if (iVar2 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060dc2;
    uVar14 = *(uint *)(pmVar6 + 0x14);
    if (uVar14 < 0xb) {
      if (uVar14 != 0) {
        sVar9 = uVar14;
        goto LAB_0005fd1c;
      }
LAB_0005fd24:
      iVar2 = 0xb - uVar14;
    }
    else {
      sVar9 = 0xb;
LAB_0005fd1c:
      iVar2 = memcmp((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_38,*(void **)(pmVar6 + 0x10),sVar9);
      if (iVar2 == 0) goto LAB_0005fd24;
    }
    if (iVar2 < 0) goto LAB_00060dc2;
  }
  if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) == '\0') {
    pcVar11 = "";
  }
  else {
    pcVar11 = "@java.lang.Deprecated ";
  }
  std::__cxx11::string::_M_replace((uint)(pmVar6 + 0x28),0,*(char **)(pmVar6 + 0x2c),(uint)pcVar11);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_38 = (FieldDescriptor *)0x635f6e6f;
  builtin_strncpy(acStack_34,"hang",4);
  local_30 = 0x6465;
  local_3c = (FieldDescriptor *)0xa;
  local_2e = 0;
  pmVar6 = pmVar7;
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_38;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060da6:
    local_58 = (FieldDescriptor *)&local_40;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(string *)&local_58,auStack_5c);
  }
  else {
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(param_4 + 8);
    do {
      uVar14 = *(uint *)(pmVar3 + 0x14);
      if (uVar14 < 0xb) {
        if (uVar14 != 0) {
          iVar2 = memcmp(*(void **)(pmVar3 + 0x10),
                         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)&local_38,uVar14);
          goto joined_r0x0005fdba;
        }
LAB_0005fd96:
        iVar2 = uVar14 - 10;
      }
      else {
        iVar2 = memcmp(*(void **)(pmVar3 + 0x10),
                       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_38,10);
joined_r0x0005fdba:
        if (iVar2 == 0) goto LAB_0005fd96;
      }
      if (iVar2 < 0) {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 0xc);
      }
      else {
        pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar3 + 8);
        pmVar6 = pmVar3;
      }
      pmVar3 = pmVar12;
    } while (pmVar12 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060da6;
    uVar14 = *(uint *)(pmVar6 + 0x14);
    if (uVar14 < 10) {
      if (uVar14 != 0) {
        sVar9 = uVar14;
        goto LAB_0005fe0e;
      }
LAB_0005fe16:
      iVar2 = 10 - uVar14;
    }
    else {
      sVar9 = 10;
LAB_0005fe0e:
      iVar2 = memcmp((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)&local_38,*(void **)(pmVar6 + 0x10),sVar9);
      if (iVar2 == 0) goto LAB_0005fe16;
    }
    if (iVar2 < 0) goto LAB_00060da6;
  }
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 8) + 0x44) + 0x28) == 3) {
    pcVar11 = "";
  }
  else {
    pcVar11 = "onChanged();";
  }
  std::__cxx11::string::_M_replace((uint)(pmVar6 + 0x28),0,*(char **)(pmVar6 + 0x2c),(uint)pcVar11);
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746567;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f736168;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69625f64;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c656966;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x656d5f74;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x67617373;
  *(char *)(ppmVar4 + 6) = 'e';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060d88:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060d88;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060d88;
  }
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_40,param_2);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0005ff64;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0005ff64:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746573;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f736168;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69625f64;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c656966;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x656d5f74;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x67617373;
  *(char *)(ppmVar4 + 6) = 'e';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060d66:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060d66;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060d66;
  }
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_40,param_2);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060092;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060092:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746567;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f736168;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69625f64;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c656966;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x75625f74;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x65646c69;
  *(char *)(ppmVar4 + 6) = 'r';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060d44:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060d44;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060d44;
  }
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_000601c0;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000601c0:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746573;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f736168;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69625f64;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c656966;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x75625f74;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x65646c69;
  *(char *)(ppmVar4 + 6) = 'r';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060d22:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060d22;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060d22;
  }
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_000602ee;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_000602ee:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0000001b;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x61656c63;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x61685f72;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69665f73;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f646c65;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f746962;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c697562;
  *(undefined2 *)(ppmVar4 + 6) = 0x6564;
  *(char *)((int)ppmVar4 + 0x1a) = 'r';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060d00:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060d00;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060d00;
  }
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060424;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060424:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000017;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746567;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6174756d;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f656c62;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f746962;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c697562;
  *(undefined2 *)(ppmVar4 + 5) = 0x6564;
  *(char *)((int)ppmVar4 + 0x16) = 'r';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060ce0:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060ce0;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060ce0;
  }
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060556;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060556:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000017;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746573;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6174756d;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f656c62;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f746962;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c697562;
  *(undefined2 *)(ppmVar4 + 5) = 0x6564;
  *(char *)((int)ppmVar4 + 0x16) = 'r';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060cc0:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060cc0;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060cc0;
  }
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060688;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060688:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000019;
  local_58 = (FieldDescriptor *)&local_50;
  local_58 = (FieldDescriptor *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50 = local_40;
  *(undefined4 *)local_58 = 0x61656c63;
  *(undefined4 *)((int)local_58 + 4) = 0x756d5f72;
  *(undefined4 *)((int)local_58 + 0xc) = 0x69625f65;
  *(undefined4 *)((int)local_58 + 8) = 0x6c626174;
  *(undefined4 *)((int)local_58 + 0x10) = 0x75625f74;
  *(undefined4 *)((int)local_58 + 0x14) = 0x65646c69;
  *(char *)((int)local_58 + 0x18) = 'r';
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)local_58 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  puVar5 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_58);
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)&local_40,param_3);
  pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)*puVar5;
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar6 = local_38._0_1_;
        pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar5;
      }
      else {
        memcpy(pmVar6,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)*puVar5;
      }
    }
    puVar5[1] = local_3c;
    pmVar6[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *puVar5 = local_40;
    if (pmVar6 == (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(puVar5 + 2)) {
      puVar5[1] = local_3c;
      puVar5[2] = local_38;
    }
    else {
      puVar5[1] = local_3c;
      uVar10 = puVar5[2];
      puVar5[2] = local_38;
      if (pmVar6 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar6;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060740;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060740:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000016;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746567;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6174756d;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f656c62;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f746962;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x73726170;
  *(undefined2 *)(ppmVar4 + 5) = 0x7265;
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060ca0:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060ca0;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060ca0;
  }
  google::protobuf::compiler::java::GenerateGetBitMutableLocal_abi_cxx11_((java *)&local_40,param_3)
  ;
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_0006086a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_0006086a:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_00000016;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746573;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6174756d;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f656c62;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f746962;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x73726170;
  *(undefined2 *)(ppmVar4 + 5) = 0x7265;
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060c80:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060c80;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060c80;
  }
  google::protobuf::compiler::java::GenerateSetBitMutableLocal_abi_cxx11_((java *)&local_40,param_3)
  ;
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060994;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060994:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0000001c;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar3 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746567;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f736168;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c656966;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69625f64;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x72665f74;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c5f6d6f;
  ppmVar4[6] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c61636f;
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  pmVar6 = pmVar7;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060c60:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar6 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar6,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar3 <= pmVar16) {
        pmVar13 = pmVar3;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar3;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar6 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    if (pmVar7 == pmVar6) goto LAB_00060c60;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar6 + 0x14);
    pmVar12 = pmVar3;
    if (pmVar13 <= pmVar3) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar6 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar3 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060c60;
  }
  google::protobuf::compiler::java::GenerateGetBitFromLocal_abi_cxx11_((java *)&local_40,param_3);
  pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar6 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar3 = local_38._0_1_;
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
      else {
        memcpy(pmVar3,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar6 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
    pmVar3[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar6 + 0x28) = local_40;
    if (pmVar3 == pmVar6 + 0x30) {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar6 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar6 + 0x30);
      *(FieldDescriptor **)(pmVar6 + 0x30) = local_38;
      if (pmVar3 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar3;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060af2;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060af2:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0000001a;
  local_58 = (FieldDescriptor *)&local_50;
  ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar6 = local_40;
  local_50 = local_40;
  *ppmVar4 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x5f746573;
  ppmVar4[1] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x5f736168;
  ppmVar4[3] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x69625f64;
  ppmVar4[2] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6c656966;
  ppmVar4[4] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x6f745f74;
  ppmVar4[5] = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)0x636f6c5f;
  *(undefined2 *)(ppmVar4 + 6) = 0x6c61;
  local_54 = local_40;
  *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    *)((int)ppmVar4 + (int)local_40) =
       (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        )0x0;
  local_58 = (FieldDescriptor *)ppmVar4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(param_4 + 8) ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
LAB_00060c40:
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_58;
    pmVar3 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                          (param_4,pmVar7,&DAT_00085da0,(FieldDescriptor *)&local_40,auStack_5c);
  }
  else {
    pmVar12 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(param_4 + 8);
    pmVar3 = pmVar7;
    do {
      pmVar16 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  **)(pmVar12 + 0x14);
      pmVar13 = pmVar16;
      if (pmVar6 <= pmVar16) {
        pmVar13 = pmVar6;
      }
      if ((pmVar13 ==
           (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)0x0) ||
         (iVar2 = memcmp(*(void **)(pmVar12 + 0x10),ppmVar4,(size_t)pmVar13), iVar2 == 0)) {
        iVar2 = (int)pmVar16 - (int)pmVar6;
      }
      if (iVar2 < 0) {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 0xc);
      }
      else {
        pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    **)(pmVar12 + 8);
        pmVar3 = pmVar12;
      }
      pmVar12 = pmVar13;
    } while (pmVar13 !=
             (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)0x0);
    bVar17 = pmVar7 == pmVar3;
    pmVar7 = pmVar3;
    if (bVar17) goto LAB_00060c40;
    pmVar13 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                **)(pmVar3 + 0x14);
    pmVar12 = pmVar6;
    if (pmVar13 <= pmVar6) {
      pmVar12 = pmVar13;
    }
    if ((pmVar12 ==
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)0x0) || (iVar2 = memcmp(ppmVar4,*(void **)(pmVar3 + 0x10),(size_t)pmVar12), iVar2 == 0))
    {
      iVar2 = (int)pmVar6 - (int)pmVar13;
    }
    if (iVar2 < 0) goto LAB_00060c40;
  }
  google::protobuf::compiler::java::GenerateSetBitToLocal_abi_cxx11_((java *)&local_40,param_2);
  pmVar6 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             **)(pmVar3 + 0x28);
  if (local_40 ==
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    if (local_3c != (FieldDescriptor *)0x0) {
      if (local_3c == (FieldDescriptor *)0x1) {
        *pmVar6 = local_38._0_1_;
        pmVar6 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar3 + 0x28);
      }
      else {
        memcpy(pmVar6,(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_38,(size_t)local_3c);
        pmVar6 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar3 + 0x28);
      }
    }
    *(FieldDescriptor **)(pmVar3 + 0x2c) = local_3c;
    pmVar6[(int)local_3c] =
         (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          )0x0;
  }
  else {
    *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      **)(pmVar3 + 0x28) = local_40;
    if (pmVar6 == pmVar3 + 0x30) {
      *(FieldDescriptor **)(pmVar3 + 0x2c) = local_3c;
      *(FieldDescriptor **)(pmVar3 + 0x30) = local_38;
    }
    else {
      *(FieldDescriptor **)(pmVar3 + 0x2c) = local_3c;
      uVar10 = *(undefined4 *)(pmVar3 + 0x30);
      *(FieldDescriptor **)(pmVar3 + 0x30) = local_38;
      if (pmVar6 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)0x0) {
        local_40 = pmVar6;
        local_38 = (FieldDescriptor *)uVar10;
        goto LAB_00060c1a;
      }
    }
    local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_38;
  }
LAB_00060c1a:
  local_3c = (FieldDescriptor *)0x0;
  *local_40 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               )0x0;
  if (local_40 !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (FieldDescriptor *)&local_50) {
    operator_delete(local_58);
  }
  return;
}
