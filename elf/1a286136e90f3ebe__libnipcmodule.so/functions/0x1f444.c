// 功能：Api_VeData：设置 Fuel。
// 名称：setFuel
// 地址：0x1f444
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::setFuel(int) */

void __thiscall Api_VeData::setFuel(Api_VeData *this,int param_1)

{
  this[0x75] = SUB41(param_1,0);
  return;
}
