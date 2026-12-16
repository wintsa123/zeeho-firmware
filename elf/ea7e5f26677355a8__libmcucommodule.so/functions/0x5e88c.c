// 功能：按输入文本长度构造标准字符串，超过 15 字节时申请独立存储，否则使用对象内缓冲，由扫描完成回调调用。
// 名称：FUN_0005e88c
// 地址：0x5e88c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

uint * FUN_0005e88c(uint *param_1,char *param_2)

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
