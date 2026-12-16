// 功能：实现 EC_KEY_METHOD_get_compute_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_METHOD_get_compute_key
// 地址：0xc9490
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_get_compute_key(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}
