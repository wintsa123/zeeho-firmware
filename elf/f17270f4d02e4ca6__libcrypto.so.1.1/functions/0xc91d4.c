// 功能：实现 EC_KEY_set_default_method：设置、写入或发送数据；操作全局量 DAT_001d7ee0、DAT_001db9c8，根据条件分支处理。
// 名称：EC_KEY_set_default_method
// 地址：0xc91d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_set_default_method(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_001d7ee0;
  }
  DAT_001db9c8 = param_1;
  return;
}
