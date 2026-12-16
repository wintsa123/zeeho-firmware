// 功能：实现 phydm_rftype2rateid_ac80：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：phydm_rftype2rateid_ac80
// 地址：0xd9e24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_rftype2rateid_ac80(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 10;
  }
  if (param_2 == 2) {
    return 9;
  }
  if (param_2 == 5) {
    uVar1 = 0xd;
  }
  else {
    uVar1 = 0x10;
  }
  return uVar1;
}
