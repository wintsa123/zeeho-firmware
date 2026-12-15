// 功能：实现 cfcp_read_kthread：查询、读取或获取所需数据；调用 cfcp_parse_package，包含循环遍历。
// 名称：cfcp_read_kthread
// 地址：0x12d64
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_read_kthread(undefined4 param_1)

{
  do {
    cfcp_parse_package(param_1,dispatch_one_frame);
  } while( true );
}
