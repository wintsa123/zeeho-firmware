// 功能：向 DER 编码器写入 bit string TLV 与未使用位数信息；入参 param_1、param_2、param_3，主要调用 FUN_00548b98，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_encoder_write_bit_string
// 地址：0x54900c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_encoder_write_bit_string(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18 = 3;
  uStack_14 = param_2;
  local_c = param_3;
  uVar1 = FUN_00548b98(&local_18,*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
