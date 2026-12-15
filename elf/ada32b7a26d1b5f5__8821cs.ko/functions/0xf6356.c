// 功能：实现 phydm_clear_kfree_to_rf：清理、释放相关资源或注销对象；调用 phydm_clear_kfree_to_rf_8822b、phydm_clear_kfree_to_rf_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clear_kfree_to_rf
// 地址：0xf6356
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clear_kfree_to_rf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
    phydm_clear_kfree_to_rf_8822b(param_1,param_2,1,*(uint *)(param_1 + 0x50),param_4);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    phydm_clear_kfree_to_rf_8821c(param_1,param_2,1);
  }
  return;
}
