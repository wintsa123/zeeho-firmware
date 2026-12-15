// 功能：实现 DebugString[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::Descriptor::DebugString_abi_cxx11_、strings::SubstituteAndAppend、DebugString，使用字符串 "message $0"，读写参数对象字段，返回处理结果。
// 名称：DebugString[abi:cxx11]
// 地址：0x650b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::DebugString[abi:cxx11]() const */

void google::protobuf::Descriptor::DebugString_abi_cxx11_(void)

{
  string *in_r0;
  Descriptor *in_r1;
  undefined4 *puVar1;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_48;
  undefined4 local_44;

  in_r0[8] = (string)0x0;
  puVar1 = *(undefined4 **)in_r1;
  *(undefined4 *)(in_r0 + 4) = 0;
  *(string **)in_r0 = in_r0 + 8;
  local_1b0 = *puVar1;
  uStack_1ac = puVar1[1];
  local_110 = 0;
  local_e8 = 0;
  local_c0 = 0;
  local_188 = 0;
  uStack_184 = 0xffffffff;
  local_98 = 0;
  local_70 = 0;
  local_48 = 0;
  local_10c = 0xffffffff;
  local_e4 = 0xffffffff;
  local_bc = 0xffffffff;
  local_94 = 0xffffffff;
  local_6c = 0xffffffff;
  local_44 = 0xffffffff;
  local_160 = 0;
  uStack_15c = 0xffffffff;
  local_138 = 0;
  uStack_134 = 0xffffffff;
  strings::SubstituteAndAppend
            (in_r0,"message $0",(SubstituteArg *)&local_1b0,(SubstituteArg *)&local_188,
             (SubstituteArg *)&local_160,(SubstituteArg *)&local_138,(SubstituteArg *)&local_110,
             (SubstituteArg *)&local_e8,(SubstituteArg *)&local_c0,(SubstituteArg *)&local_98,
             (SubstituteArg *)&local_70,(SubstituteArg *)&local_48);
  DebugString(in_r1,0,in_r0);
  return;
}
