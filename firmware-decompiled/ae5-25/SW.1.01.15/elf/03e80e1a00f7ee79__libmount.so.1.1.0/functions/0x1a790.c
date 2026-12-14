// 功能：实现 mnt_fs_get_tag：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。
// 名称：mnt_fs_get_tag
// 地址：0x1a790
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_tag(int param_1,int *param_2,undefined4 *param_3)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) == 0)) {
    return 0xffffffea;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)(param_1 + 0x28);
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = *(undefined4 *)(param_1 + 0x2c);
  return 0;
}
