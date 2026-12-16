// 功能：实现 ConsumeInteger64：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeInteger64、io::Tokenizer::ParseInteger、std::__cxx11::string::_M_create、AddError、operator_delete，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_000995b4，根据条件分支处理。
// 名称：ConsumeInteger64
// 地址：0x99500
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeInteger64(unsigned long long, unsigned long long*,
   char const*) */

undefined4
google::protobuf::compiler::Parser::ConsumeInteger64
          (ulonglong param_1,ulonglong *param_2,char *param_3)

{
  string *psVar1;
  int iVar2;
  size_t __n;
  size_t *psVar3;
  ulonglong *in_stack_00000000;
  char *in_stack_00000004;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];

  psVar1 = (string *)param_1;
  if (**(int **)psVar1 == 3) {
    iVar2 = io::Tokenizer::ParseInteger
                      ((string *)(*(int **)psVar1 + 1),CONCAT44(param_3,param_2),in_stack_00000000);
    if (iVar2 == 0) {
      local_3c = 0x15;
      local_38 = local_30;
      local_38 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      *local_38 = 0x65746e49;
      local_38[1] = 0x20726567;
      local_38[2] = 0x2074756f;
      local_38[4] = 0x65676e61;
      local_38[3] = 0x7220666f;
      *(char *)(local_38 + 5) = '.';
      local_34 = local_3c;
      *(char *)((int)local_38 + local_3c) = '\0';
      AddError(psVar1);
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      *in_stack_00000000 = 0;
    }
    io::Tokenizer::Next(*(Tokenizer **)psVar1);
    return 1;
  }
  local_38 = local_30;
  if (in_stack_00000004 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(in_stack_00000004);
  local_3c = __n;
  if (__n < 0x10) {
    psVar3 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*in_stack_00000004);
      goto LAB_000995b4;
    }
    if (__n == 0) goto LAB_000995b4;
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar3;
  }
  memcpy(psVar3,in_stack_00000004,__n);
  psVar3 = local_38;
LAB_000995b4:
  *(undefined1 *)((int)psVar3 + local_3c) = 0;
  local_34 = local_3c;
  AddError(psVar1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return 0;
}
