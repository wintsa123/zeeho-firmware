// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 DAT_00024d9c，根据条件分支处理。
// 名称：FUN_00013178
// 地址：0x13178
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

uint * FUN_00013178(uint *param_1,char *param_2)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    puVar2 = (uint *)std::__throw_logic_error("basic_string::_M_construct null not valid");
    *puVar2 = (uint)&DAT_00024d9c;
    return puVar2;
  }
  local_14 = (char *)strlen(param_2);
  pcVar3 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar3);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
