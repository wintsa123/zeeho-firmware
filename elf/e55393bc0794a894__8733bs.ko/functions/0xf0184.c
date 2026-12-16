// 功能：实现 halrf_x2k_check：检查条件或比较数据并返回判断结果；调用 phy_x2_check_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_x2k_check
// 地址：0xf0184
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_x2k_check(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (((iVar1 == 0x100000) || (iVar1 == 0x1000000)) || (iVar1 == 0x40000)) {
    phy_x2_check_8733b();
  }
  return;
}
