// 功能：实现 phydm_masked_rrsr_set_register：初始化、分配或创建对象并建立所需关联；调用 odm_set_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_masked_rrsr_set_register
// 地址：0xda84e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_masked_rrsr_set_register(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x3dc4) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x3dc4) = param_2;
  odm_set_mac_reg(param_1,0x440,0xfffff,param_2,param_4);
  return;
}
