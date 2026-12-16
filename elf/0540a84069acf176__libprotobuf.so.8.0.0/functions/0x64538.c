// 功能：实现 DebugString：输出日志或调试信息；调用 google::protobuf::MethodDescriptor::DebugString、std::__cxx11::string::_M_construct、strings::SubstituteAndAppend、$1、FUN_0006439c，使用字符串 "$0rpc $1(.$2) returns (.$3)"，根据条件分支处理，读写参数对象字段。
// 名称：DebugString
// 地址：0x64538
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::MethodDescriptor::DebugString(int, std::__cxx11::string*) const */

void __thiscall
google::protobuf::MethodDescriptor::DebugString(MethodDescriptor *this,int param_1,string *param_2)

{
  int iVar1;
  undefined1 *local_1e8;
  int local_1e4;
  undefined1 auStack_1e0 [16];
  undefined1 *local_1d0;
  int local_1cc;
  undefined1 local_1c8 [16];
  undefined1 *local_1b8;
  int local_1b4;
  undefined1 *local_190;
  int local_18c;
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

  local_1e8 = auStack_1e0;
  std::__cxx11::string::_M_construct((uint)&local_1e8,(char)(param_1 << 1));
  local_1b8 = local_1e8;
  local_190 = (undefined1 *)**(int **)this;
  local_1b4 = local_1e4;
  local_18c = (*(int **)this)[1];
  local_168 = **(undefined4 **)(*(int *)(this + 0xc) + 4);
  local_164 = (*(undefined4 **)(*(int *)(this + 0xc) + 4))[1];
  local_140 = **(undefined4 **)(*(int *)(this + 0x10) + 4);
  local_13c = (*(undefined4 **)(*(int *)(this + 0x10) + 4))[1];
  local_118 = 0;
  local_114 = 0xffffffff;
  local_ec = 0xffffffff;
  local_c4 = 0xffffffff;
  local_9c = 0xffffffff;
  local_74 = 0xffffffff;
  local_4c = 0xffffffff;
  local_f0 = 0;
  local_c8 = 0;
  local_a0 = 0;
  local_78 = 0;
  local_50 = 0;
  strings::SubstituteAndAppend
            (param_2,"$0rpc $1(.$2) returns (.$3)",(SubstituteArg *)&local_1b8,
             (SubstituteArg *)&local_190,(SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
             (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,
             (SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
  local_1cc = 0;
  local_1c8[0] = 0;
  local_1d0 = local_1c8;
  iVar1 = FUN_0006439c(param_1 + 1,*(undefined4 *)(this + 0x14),&local_1d0);
  if (iVar1 == 0) {
    if (0x3fffffffU - *(int *)(param_2 + 4) < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)param_2,0xa09d8);
  }
  else {
    local_118 = 0;
    local_f0 = 0;
    local_1b8 = local_1d0;
    local_190 = local_1e8;
    local_1b4 = local_1cc;
    local_18c = local_1e4;
    local_168 = 0;
    local_140 = 0;
    local_c8 = 0;
    local_13c = 0xffffffff;
    local_a0 = 0;
    local_164 = 0xffffffff;
    local_78 = 0;
    local_50 = 0;
    local_114 = 0xffffffff;
    local_ec = 0xffffffff;
    local_c4 = 0xffffffff;
    local_9c = 0xffffffff;
    local_74 = 0xffffffff;
    local_4c = 0xffffffff;
    strings::SubstituteAndAppend
              (param_2," {\n$0$1}\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
               (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,
               (SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
               (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
  }
  if (local_1d0 != local_1c8) {
    operator_delete(local_1d0);
  }
  if (local_1e8 != auStack_1e0) {
    operator_delete(local_1e8);
  }
  return;
}
