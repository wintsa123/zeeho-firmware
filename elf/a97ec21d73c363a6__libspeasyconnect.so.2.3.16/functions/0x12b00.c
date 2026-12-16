// 功能：通过过程链接表转发对 speasyconnect::atomic::add 的调用。
// 名称：add
// 地址：0x12b00
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void __thiscall
speasyconnect::atomic::add(atomic *this,int *param_1,int param_2,int *param_3,int param_4)

{
  add(this,param_1,param_2,param_3,param_4);
  return;
}
