// 功能：新建 SHA256 哈希状态对象并绑定对应实现；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_sha256_new
// 地址：0x5458ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_sha256_new(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = (*DAT_0068783c)(param_1);
  return uVar1;
}
