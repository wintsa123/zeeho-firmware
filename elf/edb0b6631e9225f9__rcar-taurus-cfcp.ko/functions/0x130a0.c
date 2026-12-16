// 功能：实现 cfcp_create_mempools：初始化、分配或创建对象并建立所需关联；调用 printk、kmem_cache_create、mempool_create、cfcp_destroy_mempools，使用字符串 "cfcp_create_mempools"，并访问全局量 DAT_00018eb4，根据条件分支处理。
// 名称：cfcp_create_mempools
// 地址：0x130a0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_create_mempools(void)

{
  printk(&_LC3,"cfcp_create_mempools",0x41);
  DAT_00018eb4 = kmem_cache_create(&_LC5,0x400,0,0,0);
  if ((DAT_00018eb4 == 0) ||
     (_LANCHOR0 = mempool_create(0x40,&mempool_alloc_slab,&mempool_free_slab,DAT_00018eb4),
     _LANCHOR0 == 0)) {
    cfcp_destroy_mempools();
    return 0xfffffff4;
  }
  printk(&_LC4,"cfcp_create_mempools",0x4a);
  return 0;
}
