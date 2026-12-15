// 功能：实现 X509at_get_attr_count：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：X509at_get_attr_count
// 地址：0x15a74c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509at_get_attr_count(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}
