// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_logic_error、FUN_000170d6、operator_new、std::__detail::_List_node_base::_M_hook、FUN_000170e6，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019fd8
// 地址：0x19fd8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

uint * FUN_00019fd8(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  _List_node_base *p_Var3;
  uint *puVar4;
  undefined4 uVar5;
  int extraout_r2;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  uint *puStack_28;
  char *pcStack_24;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    uVar7 = std::__throw_logic_error("basic_string::_M_construct null not valid");
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar2 = (int)uVar7;
    uStack_2c = uVar5;
    puStack_28 = param_1;
    pcStack_24 = param_2;
    FUN_000170d6(&uStack_2c,iVar2 + 0xc,extraout_r2 + 0x77);
    p_Var3 = operator_new(0xc);
    *(undefined4 *)(p_Var3 + 8) = uVar5;
    std::__detail::_List_node_base::_M_hook(p_Var3);
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    puVar4 = (uint *)FUN_000170e6(&uStack_2c);
    return puVar4;
  }
  local_14 = (char *)strlen(param_2);
  pcVar6 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar6);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
