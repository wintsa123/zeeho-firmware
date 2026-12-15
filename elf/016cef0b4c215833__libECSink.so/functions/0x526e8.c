// 功能：实现 config：处理相关业务逻辑；调用 ECIntegration::config、shared_ptr，返回处理结果。
// 名称：config
// 地址：0x526e8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::config() */

shared_ptr<ECConfig> * ECIntegration::config(void)

{
  shared_ptr<ECConfig> *in_r0;
  int in_r1;

  std::shared_ptr<ECConfig>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 8));
  return in_r0;
}
