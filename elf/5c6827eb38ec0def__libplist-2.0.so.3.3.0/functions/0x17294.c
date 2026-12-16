// 功能：实现 plist_array_get_size：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、FUN_00018308，根据条件分支处理，返回处理结果。
// 名称：plist_array_get_size
// 地址：0x17294
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_array_get_size(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 4) {
    uVar2 = FUN_00018308(param_1);
    return uVar2;
  }
  return 0;
}
