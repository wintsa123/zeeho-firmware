// 功能：实现 SSL_set_hostflags：设置、写入或发送数据；操作全局量 LAB_00021b0c，读写参数对象字段。
// 名称：SSL_set_hostflags
// 地址：0x331a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_hostflags(int param_1)

{
  (*(code *)&LAB_00021b0c)(*(undefined4 *)(param_1 + 0x90));
  return;
}
