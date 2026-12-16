// 功能：实现 mbedtls_md_get_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_md_get_size
// 地址：0x2b910
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined1 mbedtls_md_get_size(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 8);
  }
  return uVar1;
}
