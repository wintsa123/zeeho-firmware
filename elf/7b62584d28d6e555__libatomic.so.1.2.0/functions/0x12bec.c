// 功能：实现 __atomic_exchange_4：处理相关业务逻辑；操作全局量 DAT_00026084、LAB_00012bc4_1，根据条件分支处理，返回处理结果。
// 名称：__atomic_exchange_4
// 地址：0x12bec
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

undefined1 * __atomic_exchange_4(void)

{
  if (DAT_00026084 == '\0') {
    return &LAB_00012bc4_1;
  }
  return &LAB_00013f2c_1;
}
