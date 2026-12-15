// 功能：将当前 TLV 内容作为数据块输出；入参 param_1、param_2，主要调用 FUN_005494e8、FUN_005495d0，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_decoder_tlv_blob
// 地址：0x5496ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_decoder_tlv_blob(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [16];

  FUN_005494e8(auStack_18,param_1);
  FUN_005495d0(auStack_18,param_2);
  return 0;
}
