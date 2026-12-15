// 功能：CfcpControl：设置 IntVehiclePropValue。
// 名称：setIntVehiclePropValue
// 地址：0x3eaa0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::setIntVehiclePropValue(int, int, int) */

void __thiscall
CfcpControl::setIntVehiclePropValue(CfcpControl *this,int param_1,int param_2,int param_3)

{
  int *local_84;
  int *local_80;
  undefined4 local_7c;
  VehiclePropValue aVStack_78 [8];
  int local_70;
  int iStack_6c;
  RawValue aRStack_64 [76];

  local_84 = (int *)0x0;
  local_80 = (int *)0x0;
  local_7c = 0;
  std::_Vector_base<int,std::allocator<int>>::_M_create_storage
            ((_Vector_base<int,std::allocator<int>> *)&local_84,1);
  local_80 = local_84 + 1;
  *local_84 = param_3;
  VehiclePropValue::RawValue::RawValue(aRStack_64);
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)aRStack_64,(vector *)&local_84);
  local_70 = param_2;
  iStack_6c = param_1;
  setValue(this,aVStack_78);
  VehiclePropValue::RawValue::~RawValue(aRStack_64);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_84);
  return;
}
