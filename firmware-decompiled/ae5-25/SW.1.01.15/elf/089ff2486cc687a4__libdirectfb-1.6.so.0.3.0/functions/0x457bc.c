// 功能：实现 core_arena_add_shared_field：设置、写入或发送数据；调用 fusion_shstrdup、direct_messages_warn、fusion_hash_replace，使用字符串 "core_arena_add_shared_field"，根据条件分支处理，读写参数对象字段。
// 名称：core_arena_add_shared_field
// 地址：0x457bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 core_arena_add_shared_field(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fusion_shstrdup(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c));
  if (iVar1 == 0) {
    direct_messages_warn("core_arena_add_shared_field","core.c",0x414,"out of memory");
    return 0x192fa3b2;
  }
  uVar2 = fusion_hash_replace(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c),iVar1,param_3,0,0);
  return uVar2;
}
