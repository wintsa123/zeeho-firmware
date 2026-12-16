// 功能：实现 TS_RESP_CTX_set_extension_cb：设置、写入或发送数据；读写参数对象字段。
// 名称：TS_RESP_CTX_set_extension_cb
// 地址：0x152d34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_RESP_CTX_set_extension_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  return;
}
