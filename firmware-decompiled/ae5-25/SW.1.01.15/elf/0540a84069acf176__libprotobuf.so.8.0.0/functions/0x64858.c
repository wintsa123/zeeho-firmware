// 功能：实现 DebugString：输出日志或调试信息；调用 google::protobuf::EnumDescriptor::DebugString、std::__cxx11::string::_M_construct、strings::SubstituteAndAppend、FUN_0006439c、EnumValueDescriptor::DebugString，使用字符串 "$0enum $1 { "，根据条件分支处理，包含循环遍历。
// 名称：DebugString
// 地址：0x64858
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptor::DebugString(int, std::__cxx11::string*) const */

void __thiscall
google::protobuf::EnumDescriptor::DebugString(EnumDescriptor *this,int param_1,string *param_2)

{
  int iVar1;
  undefined1 *local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 *local_1b8;
  undefined4 local_1b4;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_168;
  undefined4 local_164;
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
  undefined4 local_50;
  undefined4 local_4c;

  local_1d0 = auStack_1c8;
  std::__cxx11::string::_M_construct((uint)&local_1d0,(char)(param_1 << 1));
  local_1b8 = local_1d0;
  local_190 = **(undefined4 **)this;
  local_1b4 = local_1cc;
  local_18c = (*(undefined4 **)this)[1];
  local_168 = 0;
  local_140 = 0;
  local_13c = 0xffffffff;
  local_118 = 0;
  local_f0 = 0;
  local_c8 = 0;
  local_a0 = 0;
  local_78 = 0;
  local_50 = 0;
  local_164 = 0xffffffff;
  local_114 = 0xffffffff;
  local_ec = 0xffffffff;
  local_c4 = 0xffffffff;
  local_9c = 0xffffffff;
  local_74 = 0xffffffff;
  local_4c = 0xffffffff;
  strings::SubstituteAndAppend
            (param_2,"$0enum $1 {\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
             (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
             (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
             (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
  FUN_0006439c(param_1 + 1,*(undefined4 *)(this + 0x10),param_2);
  if (0 < *(int *)(this + 0x18)) {
    iVar1 = 0;
    do {
      EnumValueDescriptor::DebugString
                ((EnumValueDescriptor *)(iVar1 * 0x14 + *(int *)(this + 0x1c)),param_1 + 1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x18));
  }
  local_118 = 0;
  local_f0 = 0;
  local_c8 = 0;
  local_a0 = 0;
  local_78 = 0;
  local_1b8 = local_1d0;
  local_1b4 = local_1cc;
  local_190 = 0;
  local_168 = 0;
  local_140 = 0;
  local_50 = 0;
  local_18c = 0xffffffff;
  local_13c = 0xffffffff;
  local_164 = 0xffffffff;
  local_114 = 0xffffffff;
  local_ec = 0xffffffff;
  local_c4 = 0xffffffff;
  local_9c = 0xffffffff;
  local_74 = 0xffffffff;
  local_4c = 0xffffffff;
  strings::SubstituteAndAppend
            (param_2,"$0}\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
             (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
             (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
             (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
  if (local_1d0 != auStack_1c8) {
    operator_delete(local_1d0);
  }
  return;
}
