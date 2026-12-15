// 功能：从 C 字符串构造 std::string：长度不超过 0xf 用 SSO 内联缓冲，否则调用 _M_create 分配并复制。
// 名称：FUN_0002b2c0
// 地址：0x2b2c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

uint * FUN_0002b2c0(uint *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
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
