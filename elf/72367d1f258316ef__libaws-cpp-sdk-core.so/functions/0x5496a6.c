// 功能：将当前 TLV 解析为布尔值输出；入参 param_1、param_2，主要调用 FUN_005494e8、FUN_00547e18，返回布尔判断结果。
// 名称：aws_der_decoder_tlv_boolean
// 地址：0x5496a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_decoder_tlv_boolean(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_18 [12];
  char *local_c;

  FUN_005494e8(local_18,param_1);
  if (local_18[0] == '\x01') {
    *(bool *)param_2 = *local_c != '\0';
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00547e18(0x1c05);
  }
  return uVar1;
}
