// 功能：实现 UI_method_set_opener：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：UI_method_set_opener
// 地址：0x15659c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_opener(UI_METHOD *method,opener *opener)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(opener **)(method + 4) = opener;
  return 0;
}
