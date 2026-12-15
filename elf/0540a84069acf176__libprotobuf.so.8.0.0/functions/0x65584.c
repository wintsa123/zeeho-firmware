// 功能：实现 DebugString[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::FieldDescriptor::DebugString_abi_cxx11_、strings::SubstituteAndAppend、DebugString、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "extend .$0 { "，根据条件分支处理，读写参数对象字段。
// 名称：DebugString[abi:cxx11]
// 地址：0x65584
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptor::DebugString[abi:cxx11]() const */

void google::protobuf::FieldDescriptor::DebugString_abi_cxx11_(void)

{
  FieldDescriptor FVar1;
  string *in_r0;
  FieldDescriptor *in_r1;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_158;
  undefined4 local_154;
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

  in_r0[8] = (string)0x0;
  FVar1 = in_r1[0x20];
  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  if (FVar1 != (FieldDescriptor)0x0) {
    local_1a8 = **(undefined4 **)(*(int *)(in_r1 + 0x24) + 4);
    uStack_1a4 = (*(undefined4 **)(*(int *)(in_r1 + 0x24) + 4))[1];
    local_108 = 0;
    local_e0 = 0;
    local_180 = 0;
    local_130 = 0;
    uStack_12c = 0xffffffff;
    local_17c = 0xffffffff;
    local_104 = 0xffffffff;
    local_dc = 0xffffffff;
    local_b4 = 0xffffffff;
    local_8c = 0xffffffff;
    local_64 = 0xffffffff;
    local_3c = 0xffffffff;
    local_154 = 0xffffffff;
    local_b8 = 0;
    local_90 = 0;
    local_68 = 0;
    local_40 = 0;
    local_158 = 0;
    strings::SubstituteAndAppend
              (in_r0,"extend .$0 {\n",(SubstituteArg *)&local_1a8,(SubstituteArg *)&local_180,
               (SubstituteArg *)&local_158,(SubstituteArg *)&local_130,(SubstituteArg *)&local_108,
               (SubstituteArg *)&local_e0,(SubstituteArg *)&local_b8,(SubstituteArg *)&local_90,
               (SubstituteArg *)&local_68,(SubstituteArg *)&local_40);
  }
  DebugString(in_r1,(uint)(FVar1 != (FieldDescriptor)0x0),in_r0);
  if (in_r1[0x20] == (FieldDescriptor)0x0) {
    return;
  }
  if (0x3fffffffU - *(int *)(in_r0 + 4) < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)in_r0,0xa0588);
  return;
}
