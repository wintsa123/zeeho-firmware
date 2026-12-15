// 功能：通过过程链接表转发对 CfcpControl::hex_array_printf 的调用。
// 名称：hex_array_printf
// 地址：0x2f8e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
CfcpControl::hex_array_printf
          (CfcpControl *this,char *param_1,char *param_2,uchar *param_3,uint param_4)

{
  hex_array_printf(this,param_1,param_2,param_3,param_4);
  return;
}
