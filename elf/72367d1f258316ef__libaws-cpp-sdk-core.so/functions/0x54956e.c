// 功能：返回当前 TLV 的内容长度；入参 param_1，主要调用 FUN_005494e8，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_decoder_tlv_length
// 地址：0x54956e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_decoder_tlv_length(undefined4 param_1)

{
  undefined1 auStack_18 [4];
  undefined4 local_14;

  FUN_005494e8(auStack_18,param_1);
  return local_14;
}
