// 功能：实现 rtw_dev_get_feature_set：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x104、0x2ada，返回处理结果。
// 名称：rtw_dev_get_feature_set
// 地址：0x84a80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_dev_get_feature_set(int param_1)

{
  uint uVar1;

  if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x480) + 0x14) + 0x104) + 0x2ada) & 0x54) == 0
     ) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  return uVar1 | 0x818;
}
