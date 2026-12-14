// 功能：实现 ConsumeIdentifier：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeIdentifier、std::__cxx11::string::_M_assign、io::Tokenizer::Next、std::__throw_logic_error、strlen，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00099356，根据条件分支处理。
// 名称：ConsumeIdentifier
// 地址：0x9931c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeIdentifier(std::__cxx11::string*, char const*) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ConsumeIdentifier(Parser *this,string *param_1,char *param_2)

{
  size_t __n;
  size_t *psVar1;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  if (**(int **)this == 2) {
    std::__cxx11::string::_M_assign(param_1);
    io::Tokenizer::Next(*(Tokenizer **)this);
    return 1;
  }
  local_30 = local_28;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_2);
  local_34 = __n;
  if (__n < 0x10) {
    psVar1 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*param_2);
      goto LAB_00099356;
    }
    if (__n == 0) goto LAB_00099356;
  }
  else {
    psVar1 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar1;
  }
  memcpy(psVar1,param_2,__n);
  psVar1 = local_30;
LAB_00099356:
  *(undefined1 *)((int)psVar1 + local_34) = 0;
  local_2c = local_34;
  AddError((string *)this);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return 0;
}
