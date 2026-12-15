// 功能：实现 plist_date_val_compare：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、plist_get_date_val，根据条件分支处理，返回处理结果。
// 名称：plist_date_val_compare
// 地址：0x17f40
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_date_val_compare(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  uint local_20;
  uint local_1c [2];

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 6) {
    local_20 = 0;
    local_1c[0] = 0;
    plist_get_date_val(param_1,&local_20,local_1c);
    param_2 = param_2 | (int)param_3 >> 0x1f;
    local_20 = local_20 | (int)local_1c[0] >> 0x1f;
    bVar2 = param_2 <= local_20;
    if (local_20 == param_2) {
      bVar2 = param_3 <= local_1c[0];
    }
    if (local_20 == param_2 && local_1c[0] == param_3) {
      return 0;
    }
    if (bVar2) {
      return 1;
    }
  }
  return 0xffffffff;
}
