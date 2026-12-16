// 功能：新建 SHA256 HMAC 上下文并保存密钥材料；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：aws_sha256_hmac_new
// 地址：0x545b6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_sha256_hmac_new(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = (*DAT_00687848)(param_1,param_2);
  return uVar1;
}
