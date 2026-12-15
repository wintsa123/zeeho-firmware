// 功能：实现 cfcp_destroy_mempools：清理、释放相关资源或注销对象；调用 printk、mempool_destroy、kmem_cache_destroy，使用字符串 "cfcp_destroy_mempools"，并访问全局量 DAT_00018eb4，根据条件分支处理。
// 名称：cfcp_destroy_mempools
// 地址：0x13058
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_destroy_mempools(void)

{
  printk(&_LC3,"cfcp_destroy_mempools",0x2f);
  if (_LANCHOR0 != 0) {
    mempool_destroy();
  }
  if (DAT_00018eb4 != 0) {
    kmem_cache_destroy();
  }
  _LANCHOR0 = 0;
  DAT_00018eb4 = 0;
  printk(&_LC4,"cfcp_destroy_mempools",0x3a);
  return;
}
