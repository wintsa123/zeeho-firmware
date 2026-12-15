// 功能：实现 SSL_SESSION_is_resumable：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_SESSION_is_resumable
// 地址：0x3a690
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_SESSION_is_resumable(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    return false;
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    return *(int *)(param_1 + 300) != 0;
  }
  return true;
}
