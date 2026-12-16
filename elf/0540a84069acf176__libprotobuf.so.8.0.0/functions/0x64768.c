// 功能：实现 DebugString：输出日志或调试信息；调用 google::protobuf::ServiceDescriptor::DebugString、strings::SubstituteAndAppend、FUN_0006439c、MethodDescriptor::DebugString、std::__throw_length_error，使用字符串 "service $0 { "，根据条件分支处理，包含循环遍历。
// 名称：DebugString
// 地址：0x64768
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptor::DebugString(std::__cxx11::string*) const */

void __thiscall
google::protobuf::ServiceDescriptor::DebugString(ServiceDescriptor *this,string *param_1)

{
  MethodDescriptor *this_00;
  int iVar1;
  int iVar2;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_40;
  undefined4 local_3c;

  local_1a8 = **(undefined4 **)this;
  local_1a4 = (*(undefined4 **)this)[1];
  iVar1 = 0;
  local_180 = 0;
  local_17c = 0xffffffff;
  local_104 = 0xffffffff;
  local_dc = 0xffffffff;
  local_b4 = 0xffffffff;
  local_8c = 0xffffffff;
  local_64 = 0xffffffff;
  local_3c = 0xffffffff;
  local_158 = 0;
  uStack_154 = 0xffffffff;
  local_130 = 0;
  uStack_12c = 0xffffffff;
  local_108 = 0;
  local_e0 = 0;
  local_b8 = 0;
  local_90 = 0;
  local_68 = 0;
  local_40 = 0;
  strings::SubstituteAndAppend
            (param_1,"service $0 {\n",(SubstituteArg *)&local_1a8,(SubstituteArg *)&local_180,
             (SubstituteArg *)&local_158,(SubstituteArg *)&local_130,(SubstituteArg *)&local_108,
             (SubstituteArg *)&local_e0,(SubstituteArg *)&local_b8,(SubstituteArg *)&local_90,
             (SubstituteArg *)&local_68,(SubstituteArg *)&local_40);
  FUN_0006439c(1,*(undefined4 *)(this + 0xc),param_1);
  if (0 < *(int *)(this + 0x10)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      this_00 = (MethodDescriptor *)(*(int *)(this + 0x14) + iVar1);
      iVar1 = iVar1 + 0x18;
      MethodDescriptor::DebugString(this_00,1,param_1);
    } while (iVar2 < *(int *)(this + 0x10));
  }
  if (0x3fffffffU - *(int *)(param_1 + 4) < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)param_1,0xa0588);
  return;
}
