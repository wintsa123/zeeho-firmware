// 功能：释放主机地址对象持有的主机名与地址字符串
// 名称：aws_host_address_clean_up
// 地址：0x45ca26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_host_address_clean_up(void *param_1)

{
  if (*(int *)((int)param_1 + 8) != 0) {
    aws_string_destroy(*(undefined4 *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    aws_string_destroy(*(undefined4 *)((int)param_1 + 4));
  }
  memset(param_1,0,0x28);
  return;
}
