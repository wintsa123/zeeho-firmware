// 功能：CfcpControl：设置 StringVehiclePropValue。
// 名称：setStringVehiclePropValue
// 地址：0x3eb86
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::setStringVehiclePropValue(int, int, std::__cxx11::string) */

void CfcpControl::setStringVehiclePropValue
               (CfcpControl *param_1,undefined4 param_2,undefined4 param_3)

{
  VehiclePropValue aVStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  RawValue aRStack_64 [48];
  string asStack_34 [28];

  VehiclePropValue::RawValue::RawValue(aRStack_64);
  std::__cxx11::string::_M_assign(asStack_34);
  local_70 = param_3;
  uStack_6c = param_2;
  setValue(param_1,aVStack_78);
  VehiclePropValue::RawValue::~RawValue(aRStack_64);
  return;
}
