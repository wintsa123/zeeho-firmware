// 功能：实现 venfor_get_addr：查询、读取或获取所需数据；调用 strcpy，操作全局量 DAT_00143b88，根据条件分支处理，返回处理结果。
// 名称：venfor_get_addr
// 地址：0x29f8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 * venfor_get_addr(char *param_1)

{
  if (param_1 != (char *)0x0) {
    strcpy(param_1,(char *)&DAT_00143b88);
  }
  return &DAT_00143b88;
}
