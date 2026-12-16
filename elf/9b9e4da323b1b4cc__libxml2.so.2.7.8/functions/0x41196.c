// 功能：实现 xmlSetNs：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlSetNs
// 地址：0x41196
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetNs(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
  }
  return;
}
