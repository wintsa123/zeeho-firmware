// 功能：实现 UI_method_set_writer：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：UI_method_set_writer
// 地址：0x1565ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_writer(UI_METHOD *method,writer *writer)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(writer **)(method + 8) = writer;
  return 0;
}
