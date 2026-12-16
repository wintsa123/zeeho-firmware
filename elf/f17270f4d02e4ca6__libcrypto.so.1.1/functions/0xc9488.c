// 功能：实现 EC_KEY_METHOD_get_keygen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_METHOD_get_keygen
// 地址：0xc9488
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_get_keygen(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
  }
  return;
}
