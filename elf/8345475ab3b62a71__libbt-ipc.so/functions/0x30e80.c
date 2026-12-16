// 功能：调用 strlen 计算字符串长度。
// 名称：HAL_Console_SendString
// 地址：0x30e80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_Console_SendString(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  HAL_Console_SendBytes(param_1,sVar1 & 0xffff);
  bw_debug("[AT]\t","%s",param_1);
  return;
}
