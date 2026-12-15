// 功能：实现 phydm_macid2sta_idx_table：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1340。
// 名称：phydm_macid2sta_idx_table
// 地址：0xcdb76
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_macid2sta_idx_table(int param_1,undefined1 param_2,ushort *param_3)

{
  if ((param_3 != (ushort *)0x0) && ((*param_3 & 1) != 0)) {
    *(undefined1 *)(param_1 + (uint)(byte)param_3[4] + 0x1340) = param_2;
  }
  return;
}
