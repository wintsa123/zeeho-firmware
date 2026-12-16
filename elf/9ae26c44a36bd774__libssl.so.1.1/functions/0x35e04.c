// 功能：实现 SSL_CTX_set_block_padding：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x22c、0x4001，返回处理结果。
// 名称：SSL_CTX_set_block_padding
// 地址：0x35e04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CTX_set_block_padding(int param_1,uint param_2)

{
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x22c) = 0;
    return true;
  }
  if (param_2 < 0x4001) {
    *(uint *)(param_1 + 0x22c) = param_2;
  }
  return param_2 < 0x4001;
}
