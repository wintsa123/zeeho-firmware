// 功能：实现 qEnvironmentVariableIsSet：设置、写入或发送数据；调用 getenv，返回处理结果。
// 名称：qEnvironmentVariableIsSet
// 地址：0x414d9ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qEnvironmentVariableIsSet(char const*) */

bool qEnvironmentVariableIsSet(char *param_1)

{
  char *pcVar1;

  pcVar1 = getenv(param_1);
  return pcVar1 != (char *)0x0;
}
