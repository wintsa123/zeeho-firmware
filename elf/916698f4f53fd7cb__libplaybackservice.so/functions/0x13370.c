// 功能：通过过程链接表转发对 Parameter::read 的调用。
// 名称：read
// 地址：0x13370
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::read(void *param_1,int param_2)

{
  read(param_1,param_2);
  return;
}
