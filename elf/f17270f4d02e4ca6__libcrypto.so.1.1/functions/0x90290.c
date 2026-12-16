// 功能：实现 BN_get_params：查询、读取或获取所需数据；操作全局量 DAT_001dc944、DAT_001dc948，根据条件分支处理，返回处理结果。
// 名称：BN_get_params
// 地址：0x90290
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_get_params(int which)

{
  if (which == 0) {
    return DAT_001dc944;
  }
  if (which == 1) {
    return DAT_001dc948;
  }
  if (which == 2) {
    return DAT_001dc94c;
  }
  if (which == 3) {
    return DAT_001dc950;
  }
  return 0;
}
