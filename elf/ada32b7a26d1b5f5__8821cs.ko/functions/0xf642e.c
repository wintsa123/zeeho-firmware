// 功能：实现 phydm_get_multi_thermal_offset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x3fa8、0x401c，返回处理结果。
// 名称：phydm_get_multi_thermal_offset
// 地址：0xf642e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phydm_get_multi_thermal_offset(int param_1,int param_2)

{
  int iVar1;

  if ((*(byte *)(param_1 + 0x3fa8) & 2) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(param_1 + param_2 + 0x401c);
  }
  return iVar1;
}
