// 功能：实现 BN_set_params：设置、写入或发送数据；操作全局量 DAT_001dc944、DAT_001dc948，根据条件分支处理。
// 名称：BN_set_params
// 地址：0x90238
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_set_params(int mul,int high,int low,int mont)

{
  if (-1 < mul) {
    if (0x1e < mul) {
      mul = 0x1f;
    }
    DAT_001dc944 = mul;
  }
  if (-1 < high) {
    if (0x1e < high) {
      high = 0x1f;
    }
    DAT_001dc948 = high;
  }
  if (-1 < low) {
    if (0x1e < low) {
      low = 0x1f;
    }
    DAT_001dc94c = low;
  }
  if (-1 < mont) {
    if (0x1e < mont) {
      mont = 0x1f;
    }
    DAT_001dc950 = mont;
  }
  return;
}
