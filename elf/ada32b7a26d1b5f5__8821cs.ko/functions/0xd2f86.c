// 功能：实现 phydm_hw_setting：处理相关业务逻辑；调用 phydm_hwsetting_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_hw_setting
// 地址：0xd2f86
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_hw_setting(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    phydm_hwsetting_8821c();
  }
  return;
}
