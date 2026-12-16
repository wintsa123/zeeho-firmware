// 功能：实现 blkid_partitions_get_name：查询、读取或获取所需数据；操作全局量 DAT_0004f438，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：blkid_partitions_get_name
// 地址：0x1fe68
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_partitions_get_name(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0xd) {
    *param_2 = *(undefined4 *)(&DAT_0004f438)[param_1];
    return 0;
  }
  return 0xffffffff;
}
