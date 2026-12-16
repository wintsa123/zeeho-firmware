// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f200
// 地址：0x1f200
// 组件：networkmanager
// 反编译器：Ghidra 12.2

uint * FUN_0001f200(uint *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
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
