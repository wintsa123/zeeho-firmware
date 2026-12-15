// 功能：由 C 字符串构造 std::string：不超过 15 字节时写入对象内 SSO 缓冲，超过时通过 _M_create 分配堆存储并复制内容、末尾补 NUL。
// 名称：FUN_00016980
// 地址：0x16980
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

uint * FUN_00016980(uint *param_1,char *param_2)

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
