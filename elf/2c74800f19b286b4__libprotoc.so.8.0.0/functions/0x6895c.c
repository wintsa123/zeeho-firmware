// 功能：实现 OptionsValue：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::OptionsValue、GeneratingDescriptorProto、std::__cxx11::string::_M_construct<char_const*>、_ParseOptions、std::__cxx11::string::_M_append，使用字符串 "descriptor_pb2."，并访问全局量 DAT_00089824，根据条件分…
// 名称：OptionsValue
// 地址：0x6895c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::OptionsValue(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

string * google::protobuf::compiler::python::Generator::OptionsValue
                   (string *param_1,string *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int in_r3;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  undefined1 *local_78;
  int local_74;
  undefined1 auStack_70 [16];
  uint *local_60;
  int local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *local_48;
  int local_44;
  uint local_40 [4];
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((*(int *)(in_r3 + 4) == 0) ||
     (iVar2 = GeneratingDescriptorProto((Generator *)param_2), iVar2 != 0)) {
    *(string **)param_1 = param_1 + 8;
    std::__cxx11::string::_M_construct<char_const*>(param_1,&DAT_00089824,&DAT_00089828,0);
    return param_1;
  }
  std::operator+((char *)local_90,(string *)"descriptor_pb2.");
  std::operator+((char *)&local_78,(string *)"_descriptor._ParseOptions(");
  if (0x3fffffffU - local_74 < 5) goto LAB_00068b2a;
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_78,0x89858);
  puVar1 = &local_58;
  puVar8 = puVar3 + 2;
  if ((uint *)*puVar3 == puVar8) {
    local_58 = *puVar8;
    uStack_54 = puVar3[3];
    uStack_50 = puVar3[4];
    uStack_4c = puVar3[5];
    local_60 = puVar1;
  }
  else {
    local_58 = puVar3[2];
    local_60 = (uint *)*puVar3;
  }
  local_5c = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar8;
  puVar3[1] = 0;
  google::protobuf::CEscape((string *)&local_48);
  uVar5 = extraout_r1;
  if (local_60 != puVar1) {
    uVar5 = local_58;
  }
  if (local_60 == puVar1) {
    uVar5 = 0xf;
  }
  if (uVar5 < (uint)(local_5c + local_44)) {
    if (local_48 == local_40) {
      local_40[0] = 0xf;
    }
    if (local_40[0] < (uint)(local_5c + local_44)) goto LAB_00068a22;
    puVar3 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_48,0,(char *)0x0,(uint)local_60);
  }
  else {
LAB_00068a22:
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,(uint)local_48);
  }
  puVar9 = puVar3 + 2;
  if ((undefined4 *)*puVar3 == puVar9) {
    local_28 = *puVar9;
    uStack_24 = puVar3[3];
    uStack_20 = puVar3[4];
    uStack_1c = puVar3[5];
    local_30 = &local_28;
  }
  else {
    local_28 = puVar3[2];
    local_30 = (undefined4 *)*puVar3;
  }
  local_2c = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  *puVar3 = puVar9;
  if (1 < 0x3fffffffU - local_2c) {
    piVar4 = (int *)std::__cxx11::string::_M_append((char *)&local_30,0x89860);
    *(string **)param_1 = param_1 + 8;
    piVar7 = piVar4 + 2;
    if ((int *)*piVar4 == piVar7) {
      iVar10 = piVar4[3];
      iVar2 = piVar4[4];
      iVar6 = piVar4[5];
      *(int *)(param_1 + 8) = *piVar7;
      *(int *)(param_1 + 0xc) = iVar10;
      *(int *)(param_1 + 0x10) = iVar2;
      *(int *)(param_1 + 0x14) = iVar6;
    }
    else {
      iVar2 = piVar4[2];
      *(int **)param_1 = (int *)*piVar4;
      *(int *)(param_1 + 8) = iVar2;
    }
    *piVar4 = (int)piVar7;
    iVar2 = piVar4[1];
    piVar4[1] = 0;
    *(int *)(param_1 + 4) = iVar2;
    *(undefined1 *)(piVar4 + 2) = 0;
    if (local_30 != &local_28) {
      operator_delete(local_30);
    }
    if (local_48 != local_40) {
      operator_delete(local_48);
    }
    if (local_60 != puVar1) {
      operator_delete(local_60);
    }
    if (local_78 != auStack_70) {
      operator_delete(local_78);
    }
    if (local_90[0] != auStack_88) {
      operator_delete(local_90[0]);
    }
    return param_1;
  }
  std::__throw_length_error("basic_string::append");
LAB_00068b2a:
  std::__throw_length_error("basic_string::append");
  if (local_78 != auStack_70) {
    operator_delete(local_78);
  }
  if (local_90[0] != auStack_88) {
    operator_delete(local_90[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
