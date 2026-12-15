// 功能：实现 nl_addr_put：设置、写入或发送数据；调用 FUN_000167b4，根据条件分支处理，读写参数对象字段。
// 名称：nl_addr_put
// 地址：0x168a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_put(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_000167b4();
      return;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return;
}
