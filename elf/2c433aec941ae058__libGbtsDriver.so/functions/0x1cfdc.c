// 功能：实现 GetMcuLocalBtAddr_inter：查询、读取或获取所需数据；返回处理结果。
// 名称：GetMcuLocalBtAddr_inter
// 地址：0x1cfdc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined8 * GetMcuLocalBtAddr_inter(void)

{
  return &g_serverBt_addr;
}
