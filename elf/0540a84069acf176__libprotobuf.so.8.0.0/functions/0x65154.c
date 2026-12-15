// 功能：实现 DebugString：输出日志或调试信息；调用 google::protobuf::FieldDescriptor::DebugString、std::__cxx11::string::_M_construct、memcpy、operator_delete、strlen，使用字符串 "$0$1 $2 $3 = $4"，并访问全局量 LAB_0006548c，根据条件分支处理。
// 名称：DebugString
// 地址：0x65154
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptor::DebugString(int, std::__cxx11::string*) const */

void __thiscall
google::protobuf::FieldDescriptor::DebugString(FieldDescriptor *this,int param_1,string *param_2)

{
  FieldDescriptor FVar1;
  uint uVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char *__s;
  bool bVar7;
  undefined1 *local_200;
  undefined4 local_1fc;
  undefined1 auStack_1f8 [16];
  uint *local_1e8;
  size_t local_1e4;
  uint local_1e0 [4];
  undefined1 *local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 *local_1b8;
  undefined4 local_1b4;
  char *local_190;
  size_t local_18c;
  uint *local_168;
  size_t local_164;
  undefined4 local_140;
  undefined4 local_13c;
  char *local_118;
  size_t local_114;
  char acStack_110 [32];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  uint *local_a0;
  size_t local_9c;
  uint local_98 [8];
  uint *local_78;
  size_t local_74;
  uint local_70 [8];
  undefined1 *local_50;
  undefined4 local_4c;
  undefined1 local_48 [36];

  local_200 = auStack_1f8;
  std::__cxx11::string::_M_construct((uint)&local_200,(char)(param_1 << 1));
  iVar5 = *(int *)(this + 0x18);
  local_1e4 = 0;
  local_1e0[0] = local_1e0[0] & 0xffffff00;
  local_1e8 = local_1e0;
  if (iVar5 == 0xb) {
    std::operator+((char *)&local_a0,(string *)0xa533c);
    uVar2 = local_1e0[0];
    puVar3 = local_1e8;
    if (local_a0 == local_98) {
      if (local_9c != 0) {
        if (local_9c == 1) {
          *(undefined1 *)local_1e8 = (undefined1)local_98[0];
        }
        else {
          memcpy(local_1e8,local_98,local_9c);
        }
      }
      *(undefined1 *)((int)local_1e8 + local_9c) = 0;
      local_1e4 = local_9c;
    }
    else {
      bVar7 = local_1e8 == local_1e0;
      local_1e8 = local_a0;
      local_1e4 = local_9c;
      if ((bVar7) || (local_1e0[0] = local_98[0], puVar3 == (uint *)0x0)) {
        local_1e0[0] = local_98[0];
        local_a0 = local_98;
      }
      else {
        local_a0 = puVar3;
        local_98[0] = uVar2;
      }
    }
    local_9c = 0;
    *(undefined1 *)local_a0 = 0;
    puVar3 = local_a0;
    if (local_a0 != local_98) {
LAB_0006548c:
      operator_delete(puVar3);
    }
  }
  else if (iVar5 == 0xe) {
    std::operator+((char *)&local_78,(string *)0xa533c);
    uVar2 = local_1e0[0];
    puVar3 = local_1e8;
    if (local_78 == local_70) {
      if (local_74 != 0) {
        if (local_74 == 1) {
          *(undefined1 *)local_1e8 = (undefined1)local_70[0];
        }
        else {
          memcpy(local_1e8,local_70,local_74);
        }
      }
      *(undefined1 *)((int)local_1e8 + local_74) = 0;
      local_1e4 = local_74;
    }
    else {
      bVar7 = local_1e8 == local_1e0;
      local_1e8 = local_78;
      local_1e4 = local_74;
      if ((bVar7) || (local_1e0[0] = local_70[0], puVar3 == (uint *)0x0)) {
        local_1e0[0] = local_70[0];
        local_78 = local_70;
      }
      else {
        local_78 = puVar3;
        local_70[0] = uVar2;
      }
    }
    local_74 = 0;
    *(undefined1 *)local_78 = 0;
    puVar3 = local_78;
    if (local_78 != local_70) goto LAB_0006548c;
  }
  else {
    __s = (&kTypeToName)[iVar5];
    strlen(__s);
    std::__cxx11::string::_M_replace((uint)&local_1e8,0,(char *)0x0,(uint)__s);
  }
  local_1b8 = local_200;
  local_1b4 = local_1fc;
  local_190 = (&kLabelToName)[*(int *)(this + 0x1c)];
  local_18c = strlen(local_190);
  local_168 = local_1e8;
  local_164 = local_1e4;
  if (*(int *)(this + 0x18) == 10) {
    puVar6 = (undefined4 *)**(undefined4 **)(this + 0x2c);
  }
  else {
    puVar6 = *(undefined4 **)this;
  }
  local_140 = *puVar6;
  local_13c = puVar6[1];
  local_118 = (char *)FastInt32ToBuffer(*(int *)(this + 0x14),acStack_110);
  local_114 = strlen(local_118);
  local_f0 = 0;
  local_c8 = 0;
  local_a0 = (uint *)0x0;
  local_78 = (uint *)0x0;
  local_50 = (undefined1 *)0x0;
  local_ec = 0xffffffff;
  local_c4 = 0xffffffff;
  local_9c = 0xffffffff;
  local_74 = 0xffffffff;
  local_4c = 0xffffffff;
  strings::SubstituteAndAppend
            (param_2,"$0$1 $2 $3 = $4",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
             (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
             (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
             (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
  FVar1 = this[0x3c];
  if (FVar1 != (FieldDescriptor)0x0) {
    DefaultValueAsString_abi_cxx11_(SUB41(&local_1d0,0));
    local_1b8 = local_1d0;
    local_1b4 = local_1cc;
    local_118 = (char *)0x0;
    local_f0 = 0;
    local_c8 = 0;
    local_a0 = (uint *)0x0;
    local_78 = (uint *)0x0;
    local_50 = (undefined1 *)0x0;
    local_190 = (char *)0x0;
    local_168 = (uint *)0x0;
    local_140 = 0;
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
              (param_2," [default = $0",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
               (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
               (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
               (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
    if (local_1d0 != auStack_1c8) {
      operator_delete(local_1d0);
    }
  }
  local_4c = 0;
  local_48[0] = 0;
  local_50 = local_48;
  iVar5 = FUN_0006410c(param_1,*(undefined4 *)(this + 0x38),(SubstituteArg *)&local_50);
  if (iVar5 == 0) {
    if (FVar1 == (FieldDescriptor)0x0) goto LAB_00065382;
  }
  else {
    if (FVar1 == (FieldDescriptor)0x0) {
      puVar4 = &DAT_000a05bc;
    }
    else {
      puVar4 = &DAT_000a04ec;
    }
    if (0x3fffffffU - *(int *)(param_2 + 4) < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)param_2,(uint)puVar4);
    std::__cxx11::string::_M_append((char *)param_2,(uint)local_50);
  }
  if (*(int *)(param_2 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)param_2,0xa0500);
LAB_00065382:
  if (*(int *)(this + 0x18) == 10) {
    Descriptor::DebugString(*(Descriptor **)(this + 0x2c),param_1,param_2);
  }
  else {
    if (0x3fffffffU - *(int *)(param_2 + 4) < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)param_2,0xa09d8);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_1e8 != local_1e0) {
    operator_delete(local_1e8);
  }
  if (local_200 != auStack_1f8) {
    operator_delete(local_200);
  }
  return;
}
