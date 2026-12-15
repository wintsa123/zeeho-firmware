// 功能：实现 dm_sync_init：初始化、分配或创建对象并建立所需关联；调用 block。
// 名称：dm_sync_init
// 地址：0x25a214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025a238) */

void dm_sync_init(void)

{
  max_sync_connections = 3;
  return;
}
