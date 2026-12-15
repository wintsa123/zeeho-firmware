// 功能：实现 phydm_rate_type_2_num_ss：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：phydm_rate_type_2_num_ss
// 地址：0xd52d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_rate_type_2_num_ss(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 3) {
    return 3;
  }
  if (param_2 == 4) {
    return 4;
  }
  if (param_2 == 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
