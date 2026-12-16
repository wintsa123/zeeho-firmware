// 功能：实现 phy_get_ch_idx：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：phy_get_ch_idx
// 地址：0x9ebd8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_get_ch_idx(uint param_1,undefined1 *param_2)

{
  byte *pbVar1;
  int iVar2;

  if ((param_1 - 1 & 0xff) < 0xe) {
    *param_2 = (char)(param_1 - 1);
    return 1;
  }
  iVar2 = 0;
  pbVar1 = center_ch_5g_all;
  do {
    if (*pbVar1 == param_1) {
      *param_2 = (char)iVar2;
      return 0;
    }
    iVar2 = iVar2 + 1;
    pbVar1 = pbVar1 + 1;
  } while (iVar2 != 0x31);
  return 0;
}
