// 功能：实现 plist_data_val_compare_with_size：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_data_val_compare_with_size
// 地址：0x180f4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int plist_data_val_compare_with_size(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = plist_get_node_type();
  if ((iVar1 == 7) &&
     (puVar2 = *(undefined4 **)(param_1 + 0xc), puVar2[3] != 0 || param_3 <= (uint)puVar2[2])) {
    iVar1 = memcmp((void *)*puVar2,param_2,param_3);
    return iVar1;
  }
  return -1;
}
