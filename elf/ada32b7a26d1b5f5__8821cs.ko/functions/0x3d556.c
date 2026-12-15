// 功能：实现 rtw_mi_get_assoc_if_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。
// 名称：rtw_mi_get_assoc_if_num
// 地址：0x3d556
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mi_get_assoc_if_num(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') {
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + 0x104) + 0x18) & 1;
  }
  return uVar1;
}
