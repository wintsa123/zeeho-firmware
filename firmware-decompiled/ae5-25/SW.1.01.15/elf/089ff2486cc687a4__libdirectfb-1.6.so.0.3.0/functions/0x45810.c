// 功能：实现 core_arena_get_shared_field：查询、读取或获取所需数据；调用 fusion_hash_lookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：core_arena_get_shared_field
// 地址：0x45810
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 core_arena_get_shared_field(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = fusion_hash_lookup(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c));
  if (iVar1 == 0) {
    return 0x192fa3c6;
  }
  *param_3 = iVar1;
  return 0;
}
