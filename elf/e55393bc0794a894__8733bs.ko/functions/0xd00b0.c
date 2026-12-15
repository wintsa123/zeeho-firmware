// 功能：实现 phydm_cck_new_agc_chk：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1000000。
// 名称：phydm_cck_new_agc_chk
// 地址：0xd00b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_new_agc_chk(int param_1)

{
  *(undefined1 *)(param_1 + 0x81) = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    *(undefined1 *)(param_1 + 0x81) = 1;
  }
  return;
}
