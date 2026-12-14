// 功能：实现 ConsumeInteger：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeInteger、io::Tokenizer::ParseInteger、std::__cxx11::string::_M_create、AddError、operator_delete，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00099496，根据条件分支处理。
// 名称：ConsumeInteger
// 地址：0x993cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeInteger(int*, char const*) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ConsumeInteger(Parser *this,int *param_1,char *param_2)

{
  int iVar1;
  Tokenizer *this_00;
  int *piVar2;
  int local_44;
  ulonglong local_40;
  int *local_38;
  size_t local_34;
  int local_30 [5];

  if (**(int **)this == 3) {
    local_40 = 0;
    iVar1 = io::Tokenizer::ParseInteger((string *)(*(int **)this + 1),0x7fffffff,&local_40);
    if (iVar1 == 0) {
      local_44 = 0x15;
      local_38 = local_30;
      local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_44);
      local_30[0] = local_44;
      *local_38 = 0x65746e49;
      local_38[1] = 0x20726567;
      local_38[3] = 0x7220666f;
      local_38[4] = 0x65676e61;
      local_38[2] = 0x2074756f;
      *(char *)(local_38 + 5) = '.';
      local_34 = local_44;
      *(char *)((int)local_38 + local_44) = '\0';
      AddError((string *)this);
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
    }
    this_00 = *(Tokenizer **)this;
    *param_1 = (size_t)local_40;
    io::Tokenizer::Next(this_00);
    return 1;
  }
  local_38 = local_30;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_34 = strlen(param_2);
  local_40 = CONCAT44(local_40._4_4_,local_34);
  if (local_34 < 0x10) {
    piVar2 = local_30;
    if (local_34 == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*param_2);
      goto LAB_00099496;
    }
    if (local_34 == 0) goto LAB_00099496;
  }
  else {
    piVar2 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_40);
    local_30[0] = (size_t)local_40;
    local_38 = piVar2;
  }
  memcpy(piVar2,param_2,local_34);
  piVar2 = local_38;
  local_34 = (size_t)local_40;
LAB_00099496:
  *(undefined1 *)((int)piVar2 + local_34) = 0;
  AddError((string *)this);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return 0;
}
