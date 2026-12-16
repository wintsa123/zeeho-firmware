// 功能：实现 EVP_PKEY_meth_set_ctrl：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_ctrl
// 地址：0x111038
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_ctrl(EVP_PKEY_METHOD *pmeth,ctrl *ctrl,ctrl_str *ctrl_str)

{
  *(ctrl **)(pmeth + 100) = ctrl;
  *(ctrl_str **)(pmeth + 0x68) = ctrl_str;
  return;
}
