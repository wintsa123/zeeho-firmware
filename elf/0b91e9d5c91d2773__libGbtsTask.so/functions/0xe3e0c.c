// 功能：通过过程链接表转发对 returnAclTable 的调用。
// 名称：returnAclTable
// 地址：0xe3e0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnAclTable(void)

{
  returnAclTable();
  return;
}
