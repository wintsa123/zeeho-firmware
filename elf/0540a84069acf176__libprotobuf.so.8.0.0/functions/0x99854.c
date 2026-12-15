// 功能：实现 ConsumeString：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeString、io::Tokenizer::ParseStringAppend、io::Tokenizer::Next、std::__throw_logic_error、strlen，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0009988c，根据条件分支处理。
// 名称：ConsumeString
// 地址：0x99854
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeString(std::__cxx11::string*, char const*) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ConsumeString(Parser *this,string *param_1,char *param_2)

{
  int *piVar1;
  size_t __n;
  size_t *psVar2;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  piVar1 = *(int **)this;
  if (*piVar1 == 5) {
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
    do {
      io::Tokenizer::ParseStringAppend((string *)(piVar1 + 1),param_1);
      io::Tokenizer::Next(*(Tokenizer **)this);
      piVar1 = *(int **)this;
    } while (*piVar1 == 5);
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
    psVar2 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*param_2);
      goto LAB_0009988c;
    }
    if (__n == 0) goto LAB_0009988c;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar2;
  }
  memcpy(psVar2,param_2,__n);
  psVar2 = local_30;
LAB_0009988c:
  *(undefined1 *)((int)psVar2 + local_34) = 0;
  local_2c = local_34;
  AddError((string *)this);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return 0;
}
