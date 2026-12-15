// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_logic_error、std::__throw_bad_alloc、operator_new、strlen、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001356c
// 地址：0x1356c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

uint * FUN_0001356c(uint *param_1,char *param_2)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  int unaff_r7;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    uVar2 = unaff_r7 >> 0x13;
    if (0x38e38e3 < uVar2) {
      uVar2 = std::__throw_bad_alloc();
    }
    puVar1 = operator_new(uVar2 * 0x24);
    return puVar1;
  }
  local_14 = (char *)strlen(param_2);
  pcVar3 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar2 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar2;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar3);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
