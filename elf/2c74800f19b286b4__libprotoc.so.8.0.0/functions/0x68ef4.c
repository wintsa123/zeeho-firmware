// 功能：实现 ModuleLevelMessageName[abi:cxx11]：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::ModuleLevelMessageName_abi_cxx11_、std::__cxx11::string::_M_construct<char_const*>、FUN_00068b90、operator_delete、FUN_00068cb0，使用字符串 "basic_string::append"，并访问全局量 …
// 名称：ModuleLevelMessageName[abi:cxx11]
// 地址：0x68ef4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::ModuleLevelMessageName[abi:cxx11](google::protobuf::Descriptor
   const&) const */

Descriptor *
google::protobuf::compiler::python::Generator::ModuleLevelMessageName_abi_cxx11_
          (Descriptor *param_1)

{
  undefined4 *puVar1;
  Descriptor *pDVar2;
  int in_r1;
  int in_r2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *local_60;
  int local_5c;
  undefined1 auStack_58 [16];
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  Descriptor *local_30;
  size_t local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_30 = (Descriptor *)&local_28;
  std::__cxx11::string::_M_construct<char_const*>(&local_30,".","",0);
  FUN_00068b90(param_1);
  if (local_30 != (Descriptor *)&local_28) {
    operator_delete(local_30);
  }
  if (*(undefined4 **)(in_r1 + 8) == *(undefined4 **)(in_r2 + 8)) {
    return param_1;
  }
  FUN_00068cb0(&local_60,**(undefined4 **)(in_r2 + 8));
  if (local_5c == 0x3fffffff) {
    std::__throw_length_error("basic_string::append");
    if (*(Descriptor **)param_1 != param_1 + 8) {
      operator_delete(*(Descriptor **)param_1);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,0x708cc);
  puVar4 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar4) {
    local_40 = *puVar4;
    uStack_3c = puVar1[3];
    uStack_38 = puVar1[4];
    uStack_34 = puVar1[5];
    local_48 = &local_40;
  }
  else {
    local_40 = puVar1[2];
    local_48 = (undefined4 *)*puVar1;
  }
  local_44 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar4;
  puVar1[1] = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_48,*(uint *)param_1);
  pDVar2 = (Descriptor *)(puVar1 + 2);
  if ((Descriptor *)*puVar1 == pDVar2) {
    local_28 = *(undefined4 *)pDVar2;
    uStack_24 = puVar1[3];
    uStack_20 = puVar1[4];
    uStack_1c = puVar1[5];
    local_30 = (Descriptor *)&local_28;
  }
  else {
    local_28 = puVar1[2];
    local_30 = (Descriptor *)*puVar1;
  }
  local_2c = puVar1[1];
  *puVar1 = pDVar2;
  *(undefined1 *)(puVar1 + 2) = 0;
  pDVar2 = *(Descriptor **)param_1;
  puVar1[1] = 0;
  if (local_30 == (Descriptor *)&local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *pDVar2 = local_28._0_1_;
        pDVar2 = *(Descriptor **)param_1;
      }
      else {
        memcpy(pDVar2,(Descriptor *)&local_28,local_2c);
        pDVar2 = *(Descriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_2c;
    pDVar2[local_2c] = (Descriptor)0x0;
  }
  else {
    if (pDVar2 == param_1 + 8) {
      *(Descriptor **)param_1 = local_30;
      *(size_t *)(param_1 + 4) = local_2c;
      *(undefined4 *)(param_1 + 8) = local_28;
    }
    else {
      *(Descriptor **)param_1 = local_30;
      *(size_t *)(param_1 + 4) = local_2c;
      uVar3 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_28;
      if (pDVar2 != (Descriptor *)0x0) {
        local_30 = pDVar2;
        local_28 = uVar3;
        goto LAB_00068fcc;
      }
    }
    local_30 = (Descriptor *)&local_28;
  }
LAB_00068fcc:
  local_2c = 0;
  *local_30 = (Descriptor)0x0;
  if (local_30 != (Descriptor *)&local_28) {
    operator_delete(local_30);
  }
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if (local_60 != auStack_58) {
    operator_delete(local_60);
  }
  return param_1;
}
