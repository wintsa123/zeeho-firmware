// 功能：实现 mnt_get_library_features：查询、读取或获取所需数据；操作全局量 PTR_s_btrfs_000587d4，根据条件分支处理，读写参数对象字段，使用常量 0xffffffea。
// 名称：mnt_get_library_features
// 地址：0x264dc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_get_library_features(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  *param_1 = &PTR_s_btrfs_000587d4;
  return 4;
}
