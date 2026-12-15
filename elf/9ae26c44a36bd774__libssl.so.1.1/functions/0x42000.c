// 功能：实现 SSL_is_init_finished：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_is_init_finished
// 地址：0x42000
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_is_init_finished(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return *(int *)(param_1 + 0x40) == 1;
  }
  return false;
}
