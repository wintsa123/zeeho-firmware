// 功能：实现 Consume：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::Consume、TryConsume、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0009913a，根据条件分支处理。
// 名称：Consume
// 地址：0x990f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::Consume(char const*, char const*) */

int __thiscall google::protobuf::compiler::Parser::Consume(Parser *this,char *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  size_t *psVar2;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];

  iVar1 = TryConsume((char *)this);
  if (iVar1 != 0) {
    return iVar1;
  }
  local_38 = local_30;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_2);
  local_3c = __n;
  if (__n < 0x10) {
    psVar2 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*param_2);
      goto LAB_0009913a;
    }
    if (__n == 0) goto LAB_0009913a;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar2;
  }
  memcpy(psVar2,param_2,__n);
  psVar2 = local_38;
LAB_0009913a:
  *(undefined1 *)((int)psVar2 + local_3c) = 0;
  local_34 = local_3c;
  AddError((string *)this);
  if (local_38 == local_30) {
    return 0;
  }
  operator_delete(local_38);
  return 0;
}
