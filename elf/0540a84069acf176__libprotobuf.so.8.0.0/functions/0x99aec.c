// 功能：实现 ConsumeEndOfDeclaration：处理相关业务逻辑；调用 google::protobuf::compiler::Parser::ConsumeEndOfDeclaration、TryConsumeEndOfDeclaration、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00099b…
// 名称：ConsumeEndOfDeclaration
// 地址：0x99aec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ConsumeEndOfDeclaration(char const*,
   google::protobuf::compiler::Parser::LocationRecorder const*) */

int __thiscall
google::protobuf::compiler::Parser::ConsumeEndOfDeclaration
          (Parser *this,char *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 **local_68;
  undefined4 *local_64;
  undefined4 *local_60 [4];
  undefined4 *local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = TryConsumeEndOfDeclaration(this,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  local_68 = local_60;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  puVar2 = (undefined4 *)strlen(param_1);
  local_38 = puVar2;
  if (puVar2 < (undefined4 *)0x10) {
    ppuVar3 = local_60;
    if (puVar2 == (undefined4 *)0x1) {
      local_60[0] = (undefined4 *)CONCAT31(local_60[0]._1_3_,*param_1);
      goto LAB_00099b30;
    }
    if (puVar2 == (undefined4 *)0x0) goto LAB_00099b30;
  }
  else {
    ppuVar3 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_68,(uint)&local_38);
    local_60[0] = local_38;
    local_68 = ppuVar3;
  }
  memcpy(ppuVar3,param_1,(size_t)puVar2);
  ppuVar3 = local_68;
LAB_00099b30:
  local_64 = local_38;
  *(undefined1 *)((int)ppuVar3 + (int)local_38) = 0;
  puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_68,0,(char *)0x0,0xa433c);
  puVar4 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar4) {
    local_48 = *puVar4;
    uStack_44 = puVar2[3];
    uStack_40 = puVar2[4];
    uStack_3c = puVar2[5];
    local_50 = &local_48;
  }
  else {
    local_48 = puVar2[2];
    local_50 = (undefined4 *)*puVar2;
  }
  local_4c = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[1] = 0;
  *puVar2 = puVar4;
  if (0x3fffffffU - local_4c < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,0xa0ab4);
  puVar4 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar4) {
    local_30 = *puVar4;
    uStack_2c = puVar2[3];
    uStack_28 = puVar2[4];
    uStack_24 = puVar2[5];
    local_38 = &local_30;
  }
  else {
    local_30 = puVar2[2];
    local_38 = (undefined4 *)*puVar2;
  }
  local_34 = puVar2[1];
  *puVar2 = puVar4;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  AddError((string *)this);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_68 == local_60) {
    return 0;
  }
  operator_delete(local_68);
  return 0;
}
