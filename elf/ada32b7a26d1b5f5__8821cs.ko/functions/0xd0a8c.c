// 功能：实现 phydm_reset_phy_info：清理、释放相关资源或注销对象；调用 odm_memory_set，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_reset_phy_info
// 地址：0xd0a8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_phy_info(int param_1,int param_2)

{
  byte bVar1;

  odm_memory_set(param_1,param_2,0,0x38);
  *(undefined1 *)(param_2 + 0x20) = 0x92;
  *(undefined1 *)(param_2 + 0x21) = 0x92;
  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar1 = 0;
    do {
      *(undefined1 *)(param_2 + (uint)bVar1 + 0x24) = 0x92;
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(param_1 + 0x90));
  }
  return;
}
