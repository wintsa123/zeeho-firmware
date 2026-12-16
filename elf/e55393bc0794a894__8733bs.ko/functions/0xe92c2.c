// 功能：实现 phydm_get_psd_result_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x62bc，返回处理结果。
// 名称：phydm_get_psd_result_table
// 地址：0xe92c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_get_psd_result_table(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_2 < 0x80) {
    uVar1 = *(undefined1 *)(param_1 + param_2 + 0x62bc);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
