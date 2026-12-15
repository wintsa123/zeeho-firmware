// 功能：从 C 字符串构造 std::__cxx11::string：长度超过 15 时动态分配，拷贝内容并置结束符；空指针走 logic_error 异常路径。
// 名称：FUN_0004a700
// 地址：0x4a700
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0004a700(uint *param_1,char *param_2)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    puVar2 = (uint *)std::__throw_logic_error("basic_string::_M_construct null not valid");
    pcVar3 = getenv((char *)*puVar2);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "";
    }
    FUN_0004a700(puVar2,pcVar3);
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
