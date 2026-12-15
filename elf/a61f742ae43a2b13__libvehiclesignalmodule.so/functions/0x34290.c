// 功能：从 C 字符串构造 std::__cxx11::string（长度大于 14 走堆分配，否则 SSO），空指针抛 std::__throw_logic_error。
// 名称：FUN_00034290
// 地址：0x34290
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

uint * FUN_00034290(uint *param_1,char *param_2)

{
  uint *extraout_r0;
  uint uVar1;
  undefined4 *extraout_r2;
  char *pcVar2;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    operator_delete((void *)*extraout_r2);
    return extraout_r0;
  }
  local_14 = (char *)strlen(param_2);
  pcVar2 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar2);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
