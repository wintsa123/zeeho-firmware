// 功能：通过过程链接表转发对 BT936Module::sent_command 的调用。
// 名称：sent_command
// 地址：0x165bc
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void BT936Module::sent_command(char *param_1,...)

{
  sent_command(param_1);
  return;
}
