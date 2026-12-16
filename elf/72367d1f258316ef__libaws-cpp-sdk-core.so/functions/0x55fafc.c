// 功能：销毁缓存基对象：清理内嵌的链接哈希表，并通过对象头保存的分配器释放对象自身内存。
// 名称：aws_cache_base_default_destroy
// 地址：0x55fafc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cache_base_default_destroy(undefined4 *param_1)

{
  aws_linked_hash_table_clean_up(param_1 + 2);
  aws_mem_release(*param_1,param_1);
  return;
}
