// 功能：实现 ConsumeNumber：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeNumber、io::Tokenizer::ParseFloat、io::Tokenizer::Next、io::Tokenizer::ParseInteger、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_000996f2，根据…
// 名称：ConsumeNumber
// 地址：0x99688
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeNumber(double*, char const*) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ConsumeNumber(Parser *this,double *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  Tokenizer *pTVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double dVar5;
  int local_44;
  undefined8 local_40;
  int *local_38;
  size_t local_34;
  int local_30 [5];

  piVar1 = *(int **)this;
  if (*piVar1 == 4) {
    uVar4 = io::Tokenizer::ParseFloat((string *)(piVar1 + 1));
    pTVar3 = *(Tokenizer **)this;
    *param_1 = (double)CONCAT44(extraout_s1,uVar4);
    io::Tokenizer::Next(pTVar3);
    return 1;
  }
  if (*piVar1 == 3) {
    local_40 = 0;
    iVar2 = io::Tokenizer::ParseInteger((string *)(piVar1 + 1),0xffffffffffffffff,&local_40);
    if (iVar2 == 0) {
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
    dVar5 = (double)__aeabi_ul2d((size_t)local_40,local_40._4_4_);
    pTVar3 = *(Tokenizer **)this;
    *param_1 = dVar5;
    io::Tokenizer::Next(pTVar3);
    return 1;
  }
  iVar2 = std::__cxx11::string::compare((char *)(piVar1 + 1));
  if (iVar2 == 0) {
    pTVar3 = *(Tokenizer **)this;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0x7ff00000;
    io::Tokenizer::Next(pTVar3);
    return 1;
  }
  iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar2 == 0) {
    pTVar3 = *(Tokenizer **)this;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0x7ff80000;
    io::Tokenizer::Next(pTVar3);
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
    piVar1 = local_30;
    if (local_34 == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*param_2);
      goto LAB_000996f2;
    }
    if (local_34 == 0) goto LAB_000996f2;
  }
  else {
    piVar1 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_40);
    local_30[0] = (size_t)local_40;
    local_38 = piVar1;
  }
  memcpy(piVar1,param_2,local_34);
  piVar1 = local_38;
  local_34 = (size_t)local_40;
LAB_000996f2:
  *(undefined1 *)((int)piVar1 + local_34) = 0;
  AddError((string *)this);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return 0;
}
